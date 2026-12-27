// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x733f00 Obj733f00::Function733f00
// Obj733f00, Lists733f00, lists288, lists, block, unk00: GUESS(low); unk names say the place, the others the use
// Function733f00, i: GUESS(low)
// BSTArray, Clear: from bscore/BSTArray.h, labelled there
#pragma once

#include "bscore/BSTArray.h"

#include <cstdint>

// A block of 92 arrays.
struct Lists733f00
{
    BSTArray<void*> lists[92];  // 000
};

// An object that owns one such block; only that member is used here.
struct Obj733f00
{
    void Function733f00();

    std::uint8_t unk00[0x288];  // 000
    Lists733f00* lists288;      // 288
};
