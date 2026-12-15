// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerQuestNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerQuestNode::quests: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the PDB files the callee under BSTArray
// BGSStoryManagerQuestNode::RemoveQuest, BGSStoryManagerQuestNodeArray538010, BGSStoryManagerQuestNodeArray538010::Find, BGSStoryManagerQuestNodeArray538010::EraseAt, BGSStoryManagerQuestNodeArray538010::kNoIndex, BSTArrayBase::length, items, capacity, unk00, TESQuest, item, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

class BSTArrayBase
{
public:
    // shifts a run of elements inside the storage
    void RemoveElements(void* items, std::uint32_t destination, std::uint32_t source, std::uint32_t moved,
                        std::uint32_t elementSize);

    std::uint32_t length;
};

template <class T>
class BGSStoryManagerQuestNodeArray538010
{
public:
    // returned by Find when no element is equal
    static constexpr std::uint32_t kNoIndex = static_cast<std::uint32_t>(-1);

    std::uint32_t Find(T wanted) const
    {
        std::uint32_t found = kNoIndex;
        const std::uint32_t count = base.length;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (items[i] == wanted) {
                found = i;
            }
        }
        return found;
    }

    // removes one element and keeps the order of the rest
    void EraseAt(std::uint32_t index)
    {
        T* storage = items;
        const std::uint32_t count = base.length;
        if (count == 1) {
            if (storage) {
                base.length = 0;
            }
        } else {
            base.RemoveElements(storage, index, index + 1, count - index - 1, sizeof(T));
            --base.length;
        }
    }

    T* items;
    std::uint64_t capacity;
    BSTArrayBase base;
};

class BGSStoryManagerQuestNode
{
public:
    // Removes the first matching element from the array, if present.
    void RemoveQuest(TESQuest* item);

    std::uint8_t unk00[0x48];
    // 48
    BGSStoryManagerQuestNodeArray538010<TESQuest*> quests;
};
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "BGSStoryManagerQuestNode::quests offset");
