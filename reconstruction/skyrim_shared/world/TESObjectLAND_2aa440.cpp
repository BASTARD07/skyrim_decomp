// Source exposure: mixed (names and declarations from the sibling decompilation; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling decompilation and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x2aa440 TESObjectLAND::Function2aa440
// CI hash: 0x2aa440 ?Function2aa440@TESObjectLAND@@QEAAXPEAPEAV1@_NPEA_N@Z
// cellX, cellY, cell: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_d_o2.cpp:134 (CC0-1.0)
// Adapted bodies: TESObjectLAND::Function2aa440, from src/f4staging/f4blk_140390000_d_o2.cpp (0x14039d150) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "skyrim/controls/TESDataHandler_1bbc80.h"

// Fills a_lands with the land of the eight neighbouring cells. A neighbour whose land has no loaded data counts as missing, unless
// the caller asks for loading and gives the list of flags in which the loaded ones are marked.
void TESObjectLAND::Function2aa440(TESObjectLAND** a_lands, bool a_forceLoad, bool* a_loaded)
{
    if (!a_lands) {
        return;
    }
    std::int32_t cellX, cellY;
    GetCellCoordinates(cellX, cellY);
    // NOTE: original asks every neighbour for its loaded data a second time after finding it missing; kept.
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX - 1), static_cast<std::int16_t>(cellY + 1), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[0] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[0] = cell->GetLand();
                a_lands[0]->LoadLand(false, true);
                a_loaded[0] = true;
            } else {
                a_lands[0] = nullptr;
            }
        } else {
            a_lands[0] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX), static_cast<std::int16_t>(cellY + 1), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[1] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[1] = cell->GetLand();
                a_lands[1]->LoadLand(false, true);
                a_loaded[1] = true;
            } else {
                a_lands[1] = nullptr;
            }
        } else {
            a_lands[1] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX + 1), static_cast<std::int16_t>(cellY + 1), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[2] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[2] = cell->GetLand();
                a_lands[2]->LoadLand(false, true);
                a_loaded[2] = true;
            } else {
                a_lands[2] = nullptr;
            }
        } else {
            a_lands[2] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX - 1), static_cast<std::int16_t>(cellY), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[3] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[3] = cell->GetLand();
                a_lands[3]->LoadLand(false, true);
                a_loaded[3] = true;
            } else {
                a_lands[3] = nullptr;
            }
        } else {
            a_lands[3] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX + 1), static_cast<std::int16_t>(cellY), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[4] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[4] = cell->GetLand();
                a_lands[4]->LoadLand(false, true);
                a_loaded[4] = true;
            } else {
                a_lands[4] = nullptr;
            }
        } else {
            a_lands[4] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX - 1), static_cast<std::int16_t>(cellY - 1), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[5] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[5] = cell->GetLand();
                a_lands[5]->LoadLand(false, true);
                a_loaded[5] = true;
            } else {
                a_lands[5] = nullptr;
            }
        } else {
            a_lands[5] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX), static_cast<std::int16_t>(cellY - 1), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[6] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[6] = cell->GetLand();
                a_lands[6]->LoadLand(false, true);
                a_loaded[6] = true;
            } else {
                a_lands[6] = nullptr;
            }
        } else {
            a_lands[6] = nullptr;
        }
    }
    {
        TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(cellX + 1), static_cast<std::int16_t>(cellY - 1), GetWorldSpace(), false);
        if (cell) {
            if (cell->GetLand()->loadedData) {
                a_lands[7] = cell->GetLand();
            } else if (!cell->GetLand()->loadedData && a_forceLoad && a_loaded) {
                a_lands[7] = cell->GetLand();
                a_lands[7]->LoadLand(false, true);
                a_loaded[7] = true;
            } else {
                a_lands[7] = nullptr;
            }
        } else {
            a_lands[7] = nullptr;
        }
    }
}
