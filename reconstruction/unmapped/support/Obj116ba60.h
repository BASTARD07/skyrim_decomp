// Source exposure: mixed (pinned image listing and shared project headers with CommonLibSSE-NG declarations and lock routines, run-time type information, sibling code and names, 2013 symbol map and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, GPtr, _ptr: from skyrim/interface/IMenu.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayIterator, Begin, End, QSize: from bscore/BSTArray_ce0a20.h, labelled there
// AcquireSpinLock1169700, g_spinLock333b050, BSSpinLock, Unlock: from Owner1169700_1169700.h and bscore/BSSpinLock.h, labelled there
// Obj116ba60, Function116ba60, Position, stack, unk00, target, result, found, pos: GUESS(low) STANDIN; partial view of the owner of the menu stack
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim/interface/IMenu.h"
#include "Owner1169700_1169700.h"

struct Obj116ba60
{
    using Position = BSTArrayIterator<GPtr<IMenu>>;

    bool Function116ba60(IMenu* target, Position& result);

    unsigned char unk00[0x110];
    BSTArray<GPtr<IMenu>, BSTArrayHeapAllocator> stack;
};
