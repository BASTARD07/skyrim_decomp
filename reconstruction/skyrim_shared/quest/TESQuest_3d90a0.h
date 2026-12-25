// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::GetAllMatchingInfos and ForEachTopicFunctor::operator() from the cited sibling files (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// GetAllMatchingInfosFunctor::eType, GetAllMatchingInfosFunctor::pBranch, GetAllMatchingInfosFunctor::bDone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ForEachTopicFunctor, rFunctor, apTopics, arMatcher: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk00, unk08, unk18, unk20, unk2C, unk30, unk31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "TESQuest_189950.h"

// What a search for dialogue lines looks for, and whether it is over.
class TESQuest::GetAllMatchingInfosFunctor
{
public:
    std::uint64_t      unk00;    // 00
    std::uint64_t      unk08;    // 08
    BGSDialogueBranch* pBranch;  // 10
    std::uint64_t      unk18;    // 18
    std::uint64_t      unk20;    // 20
    DIALOGUE_TYPE      eType;    // 28
    std::uint32_t      unk2C;    // 2C
    std::uint8_t       unk30;    // 30
    std::uint8_t       unk31;    // 31
    bool               bDone;    // 32
};
static_assert(offsetof(TESQuest::GetAllMatchingInfosFunctor, bDone) == 0x32, "GetAllMatchingInfosFunctor::bDone offset");

// Hands each topic of a list to another functor.
template <class T>
class ForEachTopicFunctor
{
public:
    // Passes the topics on, if there is a list.
    void operator()(const BSTArray<TESTopic*>* apTopics) const
    {
        if (apTopics) {
            apTopics->ForEach(rFunctor);
        }
    }

    T& rFunctor;  // 00
};
