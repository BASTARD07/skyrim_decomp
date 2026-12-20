// Source exposure: mixed (community declarations, pinned-image observations).
// Code origin: original; observed accesses and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b03c0 TESNPC::Function3b03c0
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESNPC_3b03c0.h"
// TestBit, kChangeFlagsA, kChangeFlagsB: GUESS(low)
// Tests one bit of a flag word given by index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}
constexpr std::uint32_t kChangeFlagsA = 0x8000020;
constexpr std::uint32_t kChangeFlagsB = 0x400;
// Reports false when the save-load manager already tracks the given change set for the reference.
bool TESNPC::Function3b03c0(TESObjectREFR* a_ref)
{
    bool result = true;
    if (TestBit(gSaveLoadGame3223e18->flags340, 1)) {
        if (TestBit(a_ref->formFlags, 21) && gSaveLoadGame3223e18->HasChange3b03c0(a_ref, kChangeFlagsA))
            result = false;
    } else if (a_ref->Function3b03c0Check(true) && gSaveLoadGame3223e18->HasChange3b03c0(a_ref, kChangeFlagsB)) {
        result = false;
    }
    return result;
}
