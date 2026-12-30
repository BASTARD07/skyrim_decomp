// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadOrder: EXE_RTTI; declared or labelled in the included header
// g_disableModText, g_enableModText, g_unlikeText, g_likeText: GUESS(low)
#pragma once

#include "HostValue.h"
#include "OfflineLoadOrder_15def90.h"

// The keys of the hint texts.
extern const char g_disableModText[];  // data at 0x1b58630, "DisableMod"
extern const char g_enableModText[];   // data at 0x1b58640, "EnableMod"
extern const char g_unlikeText[];      // data at 0x1b5a094, "Unlike"
extern const char g_likeText[];        // data at 0x1b5a070, "Like"
