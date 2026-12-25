// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::ForEachTopicFunctor::operator() from the cited files (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1326
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// TESQuest, TESTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ForEachTopicFunctor, rFunctor, apTopics: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases of a quest
// BSTArray, TESForm, TESFullName: from the included headers, labelled there
// DeleteInfos3ee170: GUESS(low); the name of the merged unit skyrim_shared/dialogue/TESTopic_3ecd00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTScatterTable_3d5c70.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/quest/BGSStoryManagerTreeForm_3d5c70.h"

// Partial view of a dialogue topic: only the callee; the members are left out.
class TESTopic :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    void DeleteInfos3ee170();  // callee at 0x3ee170
};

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
