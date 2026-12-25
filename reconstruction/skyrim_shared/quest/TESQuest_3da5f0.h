// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::ForEachTopicFunctor::operator() from the cited files (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1326
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ForEachTopicFunctor, rFunctor, apTopics: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, TESTopic: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../bscore/BSTScatterTable_3d5c70.h"
#include "../dialogue/TESTopic_3ee170.h"
#include "BGSStoryManagerTreeForm_3d5c70.h"

// Hands each topic of a list to another functor.
template <class T>
class TESQuest::ForEachTopicFunctor
{
public:
    // Passes the topics on, if there is a list.
    void operator()(const BSTArray<TESTopic*>* apTopics) const
    {
        if (apTopics) {
            apTopics->ForEach(rFunctor);
        }
    }

    const T& rFunctor;  // 00
};
