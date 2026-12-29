// Source exposure: binary-analysis
// Code origin: written from the pinned image listing; MemoryManager is included from bscore/MemoryManager.h and the bounded copy callees from FreeFunction_10c1d0.h and FreeFunction_10c240.h; member layout follows sibling constructor FreeFunction_586410.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5865d0 Item_5865d0::Item_5865d0

#include "FreeFunction_5865d0.h"

// Default-initializes all fields and populates this item from a_other.
Item_5865d0::Item_5865d0(const void* a_other) :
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
    CopyFrom_589ed0(this, a_other);
}
