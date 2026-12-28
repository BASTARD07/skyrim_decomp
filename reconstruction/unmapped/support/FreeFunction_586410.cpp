// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, community headers and sibling symbol-file names; FreeFunction_10c1d0.h and FreeFunction_10c240.h for the bounded copy callees).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x586410 Item_586410::Item_586410
// Adapted bodies: none.
#include "FreeFunction_586410.h"

// Default-initializes all fields and populates this item by copying from a_other.
Item_586410::Item_586410(const Item_586410& a_other) :
    id08(),
    str30(),
    str40(),
    ver50(0),
    unk68(0),
    // literal: OBSERVED; empty string
    str78(""),
    flag88(false),
    flag89(false),
    flag8A(false),
    flag8B(false),
    flag8C(false),
    flag8D(false),
    flag8E(false),
    flag8F(false),
    flag90(false),
    str98(),
    ptrA8(),
    ptrB8(),
    arrC8(),
    arrE0()
{
    CopyFrom_5898c0(this, a_other);
}
