// Source exposure: mixed (the pinned image listing; bscore/BSPointerHandleManagerInterface.h and gamebryo/nimain/NiPointer.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the classes of the game world come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none written here; the included header names its own.
// TESObjectREFR, DecRefCount: from bscore/BSPointerHandleManagerInterface.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// HeldReference174b300, object, held: GUESS(low); a counted reference, named after the first function that releases one
// g_reference31e0208, g_reference31e0778, g_player3230778, g_reference3255c68: GUESS(low); named after their addresses
// g_reference3244c88: GUESS(low); the name under which unmapped/static/ResolvedReference_a6360.h declares this data
#pragma once

#include "bscore/BSPointerHandleManagerInterface.h"
#include "gamebryo/nimain/NiPointer.h"

// Holds one reference of an object of the game world and gives it back.
struct HeldReference174b300
{
    // Releases the reference when the holder is destroyed.
    ~HeldReference174b300()
    {
        if (TESObjectREFR* held = object) {
            held->DecRefCount();
        }
    }

    TESObjectREFR* object;  // 00
};
