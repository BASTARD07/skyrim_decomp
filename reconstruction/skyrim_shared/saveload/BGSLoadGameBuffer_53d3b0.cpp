// Source exposure: mixed (sibling sources; community headers; 2013 map names through merged units; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53d3b0 Function53d3b0
// Adapted bodies: Function53d3b0 from the cited f4_decomp file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_b_o2.cpp:412 (an unnamed function there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// uicount, uiformID, quest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "BGSLoadGameBuffer_53d3b0.h"

// Reads a count and that many quest ids, and adds the quests that exist to the list.
void Function53d3b0(BGSLoadGameBuffer* apLoadGameBuffer, BSTArray<TESQuest*>& arTarget)
{
    std::uint32_t uicount = 0;
    apLoadGameBuffer->LoadDataEndian(&uicount, sizeof(uicount), sizeof(uicount));
    if (uicount) {
        arTarget.ReserveMore(uicount);
        for (std::uint32_t i = 0; i < uicount; ++i) {
            std::uint32_t uiformID = 0;
            apLoadGameBuffer->ReadFormID(uiformID);
            TESQuest* quest = dynamic_cast<TESQuest*>(TESForm::LookupByID(uiformID));
            if (quest) {
                arTarget.Add(quest);
            }
        }
    }
}
