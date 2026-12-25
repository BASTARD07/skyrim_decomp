// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB facts, no name taken from them; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x987430 TutorialMenu::LoadGame
// Adapted bodies: LoadGame and the array functions it uses, from the cited f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_5_f4_mbstarray.cpp:90
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1354 (FindFirstGreaterEqualSorted and SortedInsert)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp:288 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_7_f4_mbstarray.cpp:38 resembles BSTArray::Insert (not opened while drafting; nothing was adapted from it; CC0-1.0)
// uiNumTutorialsShown, uipage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TutorialMenu_987430.h"

// Reads the tutorials that were already shown and adds them to the sorted list.
void TutorialMenu::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    std::uint32_t uiNumTutorialsShown = 0;
    std::uint32_t uipage = 0;
    apLoadGameBuffer->LoadDataEndian(&uiNumTutorialsShown, sizeof(uiNumTutorialsShown), sizeof(uiNumTutorialsShown));
    for (std::uint32_t i = 0; i < uiNumTutorialsShown; ++i) {
        apLoadGameBuffer->LoadDataEndian(&uipage, sizeof(uipage), sizeof(uipage));
        SortedInsert(g_tutorialsShown3258a98, static_cast<std::int32_t>(uipage));
    }
}
