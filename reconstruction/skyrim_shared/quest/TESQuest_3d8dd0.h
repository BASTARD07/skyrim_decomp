// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling declarations were read; names from them are labelled, offsets come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:733
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_a_f4.cpp:420
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_8_o2.cpp:663
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSContainer::ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::GetAllMatchingInfosFunctor, infos, speaker, listener, found: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling takes a_startInfo only in a helper of that function
// GetAllMatchingInfosFunctor::previousTopic, GetAllMatchingInfosFunctor::isConversation, GetAllMatchingInfosFunctor::dispositionFailure: GUESS(low); named after the parameters they are passed as
// TopicReferencePointer: STANDIN GUESS(low); a local name for the shared smart pointer
// a_topic, unk10, unk20, unk28: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/HandleManager18ff80_18ff80.h"

using TopicReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Asks the topics of one subtype for matching lines, until one of them has some.
class TESQuest::GetAllMatchingInfosFunctor
{
public:
    BSContainer::ForEachResult operator()(TESTopic* a_topic);  // compared: 0x3d8dd0

    BSTArray<TESTopicInfo*>* infos;               // 00
    ObjectRefHandle          speaker;             // 08
    ObjectRefHandle          listener;            // 0C
    std::uint64_t            unk10;               // 10
    TESTopic*                previousTopic;       // 18
    std::uint64_t            unk20;               // 20
    std::uint32_t            unk28;               // 28
    std::uint32_t            subtype;             // 2C
    bool                     isConversation;      // 30
    bool                     dispositionFailure;  // 31
    bool                     found;               // 32
};
static_assert(offsetof(TESQuest::GetAllMatchingInfosFunctor, subtype) == 0x2C, "GetAllMatchingInfosFunctor::subtype offset");
static_assert(offsetof(TESQuest::GetAllMatchingInfosFunctor, found) == 0x32, "GetAllMatchingInfosFunctor::found offset");
