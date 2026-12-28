// Source exposure: mixed (the pinned image listing; community and sibling declarations through bscore/BSPointerHandleManagerInterface.h and gamebryo/nimain/NiPointer.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the classes of the game world come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none written here; the included header names its own.
// TESObjectREFR, BSHandleRefObject, DecRefCount: from bscore/BSPointerHandleManagerInterface.h, labelled there
// NiPointer, DecRefCount: from gamebryo/nimain/NiPointer.h, labelled there
// HeldReference174b300, object: GUESS(low); a counted reference, named after the first function that releases one
// g_reference31e0778, g_player3230778, g_reference3255c68: GUESS(low); named after their addresses
// g_reference3244c88: GUESS(low); the name under which another unit of unmapped/static declares this data
#pragma once

#include "bscore/BSPointerHandleManagerInterface.h"
#include "gamebryo/nimain/NiPointer.h"

// Holds one reference of an object of the game world and gives it back.
struct HeldReference174b300
{
    // Gives the reference back when one is held.
    ~HeldReference174b300()
    {
        if (TESObjectREFR* held = object) {
            held->DecRefCount();
        }
    }

    TESObjectREFR* object;  // 00
};
