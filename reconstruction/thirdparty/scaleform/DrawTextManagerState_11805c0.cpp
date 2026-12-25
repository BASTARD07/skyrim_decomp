// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11805c0 DrawTextManagerState::DrawTextManagerState
// Adapted bodies: none in this file; the inline constructor is named in the header
#include "DrawTextManagerState_11805c0.h"

// Starts empty with the default text style, and gives the display context an object of its own that this state owns.
DrawTextManagerState::DrawTextManagerState() :
    unk00(nullptr),
    unk08(nullptr),
    unk10(nullptr),
    unk18(nullptr),
    unk20(nullptr),
    unk28(nullptr),
    unk368(nullptr),
    unk370(false)
{
    sharedObject.Adopt(new SharedObjectde70a0());
    displayContext.unkE0 = sharedObject.get();
}
