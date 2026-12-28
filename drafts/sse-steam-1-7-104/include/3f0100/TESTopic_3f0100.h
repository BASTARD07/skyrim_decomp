// Source exposure: mixed (the pinned image listing; community declarations; the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESTopic, TESTopic::data, TESTopic::ownerBranch, TESTopic::ownerQuest, TESTopic::topicInfos, TESTopic::numTopicInfos, TESTopic::formEditorID, TESTopicInfo, BGSDialogueBranch, TESQuest, TESFullName, DIALOGUE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3f0100, operator new[], operator delete[], a_size, a_ptr, kept, count, i, info, unk*: GUESS(low)
// TESForm, BaseFormComponent: from skyrim_shared/forms/TESForm_2e1810.h, labelled there
// BSScrapArray, BSTArrayBase, MemoryManager: from bscore/BSScrapArray.h and bscore/MemoryManager.h, labelled there
// 0x3f0100 TESTopic::Function3f0100
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESForm_2e1810.h"

class BGSDialogueBranch;
class TESQuest;
class TESTopicInfo;

// Arrays come from the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class TESFullName : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

struct DIALOGUE_DATA
{
    std::uint32_t unk00;  // 00
};

class TESTopic : public TESForm, public TESFullName
{
public:
    // Drops the empty entries from the list of infos, giving the list storage of the new length. compared: 0x3f0100
    void Function3f0100();

    DIALOGUE_DATA      data;           // 30
    std::uint32_t      unk34;          // 34
    BGSDialogueBranch* ownerBranch;    // 38
    TESQuest*          ownerQuest;     // 40
    TESTopicInfo**     topicInfos;     // 48
    std::uint32_t      numTopicInfos;  // 50
    std::uint32_t      unk54;          // 54
    std::uint64_t      formEditorID;   // 58
};
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(offsetof(TESTopic, numTopicInfos) == 0x50, "TESTopic::numTopicInfos offset");
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
