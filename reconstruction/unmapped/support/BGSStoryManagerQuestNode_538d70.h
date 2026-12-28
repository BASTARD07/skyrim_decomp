// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image; one F4 sibling body and one community body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the unit carries CommonLibSSE-NG's MIT line because BSTArray::operator[] in the header has the shape of that library's; it was not opened for this note.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013a5e0.cpp:372 resembles BSTArray::operator[] (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Community source: BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; MIT)
// BGSStoryManagerQuestNode, TESQuest, BSTArray, quests, childrenLastRun: CRASHLOGGER_PDB(59818@2026.10.24)
// ResetReadyQuests, GetQuestTimeRemaining, AddChange, BSTArrayHeapAllocator, BSTArrayBase, resetParam, data, capacity, size, unk00, unk08, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESQuest
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t resetParam;  // 20
};
static_assert(offsetof(TESQuest, resetParam) == 0x20, "TESQuest::resetParam offset");

struct BSTArrayHeapAllocator
{
    void* Data() { return data; }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct BSTArrayBase
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    T* Begin()
    {
        return static_cast<T*>(Data());
    }

    T& operator[](std::uint32_t a_index)
    {
        return Begin()[a_index];
    }
};
static_assert(sizeof(BSTArray<TESQuest*>) == 0x18, "BSTArray size");

class BGSStoryManagerQuestNode
{
public:
    virtual ~BGSStoryManagerQuestNode();
    virtual void VSlot1();
    virtual void VSlot2();
    virtual void VSlot3();
    virtual void VSlot4();
    virtual void VSlot5();
    virtual void VSlot6();
    virtual void VSlot7();
    virtual void VSlot8();
    virtual void VSlot9();
    virtual void AddChange(std::uint32_t a_flags);  // +0x50

    float GetQuestTimeRemaining(TESQuest* a_quest);
    std::uint32_t ResetReadyQuests(std::uint32_t a_param);  // compared: 0x538d70

    std::uint8_t unk08[0x40];          // 08
    BSTArray<TESQuest*> quests;        // 48
    std::uint8_t unk60[0x68];          // 60
    BSTArray<float> childrenLastRun;   // C8
};
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "BGSStoryManagerQuestNode::quests offset");
static_assert(offsetof(BGSStoryManagerQuestNode, childrenLastRun) == 0xC8, "BGSStoryManagerQuestNode::childrenLastRun offset");
