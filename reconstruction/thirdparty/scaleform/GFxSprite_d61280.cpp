// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and the CrashLogger PDB layout; no upstream code adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd61280 GFxSprite::FindFrameForLabel
// Adapted bodies: none
#include "GFxSprite_d61280.h"

// GFxSprite::FindFrameForLabel: CRASHLOGGER_PDB(59818@2026.10.24)
bool GFxSprite::FindFrameForLabel(char* a_label, int* a_frame, bool a_flag)
{
    return labelSource->FindFrameForLabel(a_label, a_frame, a_flag);
}
