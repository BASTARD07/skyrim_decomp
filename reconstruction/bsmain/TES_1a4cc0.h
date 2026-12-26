// Source exposure: mixed (community declarations and CrashLogger PDB names through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged TES_1a4170.h and TESWaterSystem_52c540.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a4cc0 TES::Function1a4cc0
// TES::Function1a4cc0, ShowCellNode, ShowCellLayer, kLandLayer, kPortalLayer, kWaterLayer, g_waterSystem21a05e8, kText_17f4130, a_cell, a_layer, a_show, a_updateCell, a_culled, a_object: GUESS(low)
// SetAppCulled, HasWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_landFlags: from bsmain/TESGlobals.h, labelled there
// Adapted bodies: none
#pragma once

#include "TES_1a4170.h"
#include "../skyrim_shared/world/TESWaterSystem_52c540.h"

extern ReconstructedTESWaterSystem::TESWaterSystem* g_waterSystem21a05e8;
extern const char kText_17f4130[];  // name of the objects under the portal layer that stay as they are
