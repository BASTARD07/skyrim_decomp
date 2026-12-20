// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling decompilation code).
// Code origin: adapted in part (see Adapted bodies below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x184b90 ExtraPoison::SetPoison
// Adapted bodies: TestBit is close to the sibling helper (tools/check_origin.py similarity 0.82).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "ExtraPoison_184b90.h"

namespace
{
    bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

// Replaces the stored poison, releasing the old one and retaining the new one
// through the reference bookkeeping unless the save-load manager is mid-update.
void ExtraPoison::SetPoison(AlchemyItem* a_poison)
{
    if (a_poison == poison)
    {
        return;
    }
    if (poison != nullptr && poison->IsTemporaryFormID())
    {
        if (gBGSSaveLoadGame == nullptr || !TestBit(gBGSSaveLoadGame->unk340, 1))
        {
            Function63f650(g_singleton219e588, poison);
        }
    }
    poison = a_poison;
    if (a_poison != nullptr && a_poison->IsTemporaryFormID())
    {
        if (gBGSSaveLoadGame == nullptr || !TestBit(gBGSSaveLoadGame->unk340, 1))
        {
            Function63f540(g_singleton219e588, poison);
        }
    }
}
