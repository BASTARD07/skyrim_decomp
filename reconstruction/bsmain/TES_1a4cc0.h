// Source exposure: mixed (community declarations, CrashLogger PDB names and a sibling hint through the included bsmain/TES_1a4170.h and skyrim_shared/world/TESWaterSystem_52c540.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged TES_1a4170.h and TESWaterSystem_52c540.h.
// 0x1a4cc0 TES::Function1a4cc0
// ShowCellNode, ShowCellLayer, kLandLayer, kPortalLayer, kWaterLayer, g_waterSystem21a05e8, kText_17f4130, a_cell, a_updateCell, a_culled, a_object, i, x, y, node, child, portals, portalNode, interior, sky, interiorCount, cell: GUESS(low)
// SetAppCulled, HasWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_landFlags: from bsmain/TESGlobals.h, labelled there
// TES::Function1a4cc0, a_layer, a_show, a_interiorOnly, BSFixedString, Function227120, Function2aee30, Function2bcbf0, Function2cacc0, GetCell3D, GetChild1a6980, GetSkyCell, NiAVObject, NiNode, TESObjectCELL, cellFlags, name, childrenData, childrenSize, data, g_TES, g_unk2077750, g_unk2077768, gridCells, interiorCell, worldSpace, exteriorBuffer, interiorBuffer, unk124, unkF4: from bsmain/TES_1a4170.h, labelled there
// Function52c540, ReconstructedTESWaterSystem, TESWaterSystem, flags: from skyrim_shared/world/TESWaterSystem_52c540.h, labelled there
// Adapted bodies: none
#pragma once

#include "TES_1a4170.h"
#include "../skyrim_shared/world/TESWaterSystem_52c540.h"

// The water system at 0x21a05e8. Merged headers declare it with TESWaterSystem classes of their own, which cannot stand beside this one.
extern ReconstructedTESWaterSystem::TESWaterSystem* g_waterSystem21a05e8;
extern const char kText_17f4130[];  // name of the objects under the portal layer that stay as they are
