// Source exposure: mixed (Fallout 4 sibling; New Vegas sibling; the pinned image listing; the other sources named in the matching header).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_f4.cpp:315
// Adapted bodies: TES::LeaveInterior, from the counterpart above (CC0-1.0)
// cell, portalGraph, gridCell, updateData, loading, world, terrainManager, currentCell, skyCell, hidden, mode, lighting, center: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a30a0 TES::LeaveInterior
#include "TES_1a30a0.h"

// Goes from an inside cell back to the outside world: puts the inside cell away and brings back the cells around the position.
void TES::LeaveInterior(const NiPoint3& a_position)
{
    Function14ebf00(false);
    // NOTE: original: the physics world is not tested here, further down it is.
    (*g_exteriorHavokWorld21a0598)->unkC701 = true;

    TESObjectCELL* cell = interiorCell;
    if (cell) {
        g_shadowSceneNode20d68b0->CollectLitGeometry();
        BSPortalGraph* portalGraph = g_shadowSceneNode20d68b0->portalGraph;
        if (portalGraph == cell->GetPortalGraph()) {
            g_shadowSceneNode20d68b0->ResetScene(nullptr);
        }
        cell->Detach(true);
        if (IsInteriorBuffered(cell)) {
            cell->ChangeProcessLevel(true, false);
        } else {
            g_dataHandler219ded8->UnloadCell(cell);
        }
        interiorCell = nullptr;

        if (!g_saveLoadGame3223e18->GetLoading()) {
            if (saveGridX != kUnsetGrid) {
                if (gridCells->HasAllCellsLoaded()) {
                    currentGridX = saveGridX;
                    currentGridY = saveGridY;
                    if (g_dataHandler219ded8) {
                        if (*g_exteriorHavokWorld21a0598) {
                            (*g_exteriorHavokWorld21a0598)->Function104df50();
                        }
                        for (std::uint32_t x = 0; x < g_uGridsToLoad2079ea8.data.u; ++x) {
                            for (std::uint32_t y = 0; y < g_uGridsToLoad2079ea8.data.u; ++y) {
                                TESObjectCELL* gridCell = *gridCells->GetCellSlot(x, y);
                                if (gridCell && gridCell->cellState == TESObjectCELL::CellState::kLoaded) {
                                    gridCells->AttachToWorld(objRoot, x, y);
                                    gridCell->FinishAttach(false);
                                }
                            }
                        }
                        if (*g_exteriorHavokWorld21a0598) {
                            (*g_exteriorHavokWorld21a0598)->Function104df60(false);
                        }
                        BGSTerrainManager::Show();
                        if (worldSpace) {
                            worldSpace->AttachPortalGraph();
                        }
                        NiUpdateData updateData = { 0.0f, 0 };
                        lodLandRoot->UpdateObjectUpwards(updateData);
                    }
                } else {
                    currentGridX = kUnsetGrid;
                    currentGridY = kUnsetGrid;
                    currentQueuedX = kUnsetGrid;
                    currentQueuedY = kUnsetGrid;
                }
                saveGridX = kUnsetGrid;
                saveGridY = kUnsetGrid;
            } else if (!GetLandGeometry(a_position)) {
                currentGridX = kUnsetGrid;
                currentGridY = kUnsetGrid;
                currentQueuedX = kUnsetGrid;
                currentQueuedY = kUnsetGrid;
            }
        }
        g_shadowSceneNode20d68b0->ClearLightArrays();
    }

    const bool loading = g_saveLoadGame3223e18->GetLoading();
    // NOTE: original: the references of the cell are counted although the cell may have been unloaded above.
    if (g_bPreemptivelyUnloadCells2077730.data.b && cell && static_cast<std::int32_t>(cell->GetReferenceCount()) > g_iLargeIntRefCount2077c58.data.i) {
        TESWorldSpace* world = worldSpace;
        PurgeBufferedCells();
        SetWorldSpace(world, true);
    }
    g_waterSystem21a05e8->ResetWaterDisplacementSimulation();
    UpdateGridForPosition(a_position, true);
    if (worldSpace) {
        BGSTerrainManager* terrainManager = worldSpace->GetWorldTerrainManager();
        terrainManager->Update(a_position, BGSTerrainManager::UPDATE_FORCE);
    }
    Function99fb20();
    g_player3230778->ReAddLights();
    BGSTerrainManager::Show();
    TESObjectCELL* currentCell = GetLoadedCell(currentGridX, currentGridY);
    if (g_modelLoader219e5e8->IsFileQueuedForCell(currentCell)) {
        ToggleLoadingMenu(true, currentCell->GetLocation(), false, true);
    }

    if (*g_exteriorHavokWorld21a0598) {
        (*g_exteriorHavokWorld21a0598)->Function104df50();
    }
    if (worldSpace) {
        TESObjectCELL* skyCell = worldSpace->GetSkyCell();
        if (skyCell && skyCell->cellState != TESObjectCELL::CellState::kAttached) {
            skyCell->AttachToWorld(objRoot);
            skyCell->FinishAttach(false);
        }
    }
    if (!loading) {
        g_ioManager331f570->Functionfc6be0(4);
        g_processLists219e570->Function77d7b0();
        g_processLists219e570->Function77df10();
        g_processLists219e570->RemoveFinishedSyncs();
        g_ioManager331f570->Functionfc6be0(4);
    }
    gridCells->AttachAllLand3D();
    g_tes32303b8->InitDistantTextureBlending();
    UpdateLandLODBlendFlags();
    if (*g_exteriorHavokWorld21a0598) {
        (*g_exteriorHavokWorld21a0598)->Function104df60(false);
    }
    ActivateAllSubmergedReferencesIslands();
    UpdateGridLights();

    if (sky->mode != Sky::kNone) {
        bool                 hidden = false;
        Sky::Mode            mode = Sky::kFull;
        BGSLightingTemplate* lighting = nullptr;
        if (worldSpace) {
            hidden = worldSpace->HidesSky();
            lighting = worldSpace->lightingTemplate;
            if (lighting) {
                mode = hidden ? Sky::kInterior : Sky::kSkyDomeOnly;
            }
        }
        sky->SetHidden(hidden);
        sky->extLightingOverride = lighting;
        sky->SetMode(mode);
    }
    if (bRunningCellTests || bRunningCellTests2) {
        ToggleLoadingMenu(false, nullptr, false, true);
    }
    if (allowUnusedPurge) {
        Functionfd6590(0);
    }

    g_waterSystem21a05e8->bUpdateWater = true;
    const NiPoint2 center = { (currentGridX + 0.5f) * kCellLength, (currentGridY + 0.5f) * kCellLength };
    g_loadedGridSize33d3d98 = g_uGridsToLoad2079ea8.data.u;
    g_flag219e5f5 = false;
    g_landFading33d3d94 = false;
    g_fadeCenter20d6960 = center;
    g_loadedCenter20d6958 = center;
    g_fadeDistance20d6968 = g_20d68d0;
    g_hasTerrainLOD33d3d8a = worldSpace && worldSpace->GetWorldTerrainManager()->unk10;
    if (!g_saveLoadGame3223e18->GetLoading()) {
        g_obstacleManager21a05a8->ForceUpdateAllObstacles();
    }
}
