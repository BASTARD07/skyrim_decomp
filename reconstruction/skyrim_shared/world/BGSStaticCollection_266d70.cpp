// Source exposure: mixed (community headers; the pinned image listing; sibling decompilation code; sibling symbol-file names).
// Code origin: adapted in part (see Adapted bodies below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266d70 BGSStaticCollection::InitItemImpl
// Adapted bodies: TestBit is close to the sibling helper (tools/check_origin.py similarity 0.82).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// TESObjectCONT: GUESS(low)
#include "BGSStaticCollection_266d70.h"

// Same bit-test helper as the accepted TESObjectCONT::InitItemImpl: a flag word by value and a
// bit index, so the extraction stays a shift-and-test rather than folding into a mask test.
static bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Switches the thread's allocation context while it initialises the collection's sub-object
// and marks the form initialised, unless the form already carries the initialised flag.
void BGSStaticCollection::InitItemImpl()
{
    AutoMemContext context(0x65);
    if (!TestBit(formFlags, 3))
    {
        InitModelComponent(unk30, this);
        SetInitialized(this, true);
    }
}
