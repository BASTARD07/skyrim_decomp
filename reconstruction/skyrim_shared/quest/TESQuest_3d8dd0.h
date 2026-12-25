// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling declarations were read; names from them are labelled, offsets come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:733
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_a_f4.cpp:420
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_8_o2.cpp:663
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// TESQuest, TESTopic, TESTopic::data, DIALOGUE_DATA, DIALOGUE_DATA::topicFlags, DIALOGUE_DATA::type, DIALOGUE_DATA::subtype, TESForm, TESObjectREFR, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::GetAllMatchingInfosFunctor, infos, speaker, listener, found, TESTopic::GetAllMatchingInfos, apAddToArray (a_infos here), abDispositionFailure (a_dispositionFailure here), apSpeaker (a_speaker here), apTarget (a_target here), abIsConversation (a_isConversation here), apPreviousTopic (a_previousTopic here), apStartInfo (a_startInfo here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling takes a_startInfo only in a helper of that function
// GetAllMatchingInfosFunctor::previousTopic, GetAllMatchingInfosFunctor::isConversation, GetAllMatchingInfosFunctor::dispositionFailure: GUESS(low); named after the parameters they are passed as
// ReferencePointer: STANDIN GUESS(low); a local name for the shared smart pointer
// a_topic, unk10, unk20, unk28: GUESS(low)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class TESTopicInfo;

// Only passed on by the compared function.
template <class T>
class BSTArray;

struct DIALOGUE_DATA
{
    std::uint8_t  topicFlags;  // 0
    std::uint8_t  type;        // 1
    std::uint16_t subtype;     // 2
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

class TESTopic : public TESForm
{
public:
    // Collects the lines of the topic that fit the speaker and the target. Returns whether there are any.
    bool GetAllMatchingInfos(BSTArray<TESTopicInfo*>* a_infos, bool& a_dispositionFailure, TESObjectREFR* a_speaker, TESObjectREFR* a_target,
                             bool a_isConversation, TESTopic* a_previousTopic, TESTopicInfo* a_startInfo);  // callee at 0x3ef8f0

    std::uint8_t  unk20[0x10];  // 20
    DIALOGUE_DATA data;         // 30
};
static_assert(offsetof(TESTopic, data) == 0x30, "TESTopic::data offset");

class TESQuest
{
public:
    // Asks the topics of one subtype for matching lines, until one of them has some.
    class GetAllMatchingInfosFunctor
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
    static_assert(offsetof(GetAllMatchingInfosFunctor, subtype) == 0x2C, "GetAllMatchingInfosFunctor::subtype offset");
    static_assert(offsetof(GetAllMatchingInfosFunctor, found) == 0x32, "GetAllMatchingInfosFunctor::found offset");
};
