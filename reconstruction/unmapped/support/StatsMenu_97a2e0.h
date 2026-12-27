// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes StatsMenu_97da30.h, FreeFunction_443070.h, FreeFunction_1237c60.h, bscore/BSString.h, bsscaleform/ShaderManager_223650.h and skyrim_shared/actors/ActorValueInfo.h, labelled there
// SPDX-License-Identifier: CC0-1.0 (of the community declarations in the included headers no text stands in this file)
// Code origin: original, written from the pinned image listing.
// 0x97a2e0 StatsMenu::Function97a2e0
// StatsMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieView, GFxMovieView::CreateString, a_value, a_string: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StatsMenu::Function97a2e0: GUESS(low)
#pragma once

#include <cstdint>

#include "StatsMenu_97da30.h"
#include "FreeFunction_443070.h"
#include "FreeFunction_1237c60.h"
#include "../../bscore/BSString.h"
#include "../../bsscaleform/ShaderManager_223650.h"
#include "../../skyrim_shared/actors/ActorValueInfo.h"

class GFxMovieView
{
public:
    void CreateString(GFxValue* a_value, const char* a_string);  // callee at 0x116f100, declared only
};
