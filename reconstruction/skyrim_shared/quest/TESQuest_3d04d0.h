// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets, slots and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function needs are named.
// Adapted bodies: GetKeepInstance, SetKeepInstance and Find follow the cited sibling bodies (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_f4.cpp:102
// TESQuest, TESQuest::currentInstanceID, data, objectives, TESForm, QUEST_DATA, questDelayTime, QUEST_DATA::flags, priority, questType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm through declarations/TESForm.h
// TESQuestStage, TESQuestStage::data, QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, kQuestFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, PlayerCharacter, PlayerCharacter::objectives, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::CalcKeepInstance, GetKeepInstance, SetKeepInstance, m_listStages, BSTArray::Find, arItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSInstancedQuestObjective: CRASHLOGGER_PDB(59818@2026.10.24); its constructor is declared in skyrim_shared/forms/BGSInstancedQuestObjective_391b90.h, labelled there
// BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the stored counts behind the accessors of those names
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778: GUESS(low); as in the merged bsscript/Actor_a02960.h
// kKeepInstanceBit, kStageDone, kStageKeepInstance, IsEmpty, unk0C, unk14, unk000, unk020, unk054, unk058, unk0E0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4_mbsscraparray-bstarrayheap-bstarray.cpp:101 resembles BSTArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "skyrim_shared/forms/BGSInstancedQuestObjective_391b90.h"

// A singly linked list whose first node is the list object itself.
template <class T>
class BSSimpleList
{
public:
    // Tells whether this node ends the list.
    bool IsEmpty() const { return !next && !item; }

    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};

template <class T>
class BSTArray
{
public:
    // The index of the first element equal to arItem, or -1.
    int Find(const T& arItem) const
    {
        int           found = -1;
        std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == -1; ++i) {
            if (data[i] == arItem) {
                found = i;
            }
        }
        return found;
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Tells whether two records name the same objective of the same quest instance.
bool operator==(const BGSInstancedQuestObjective& a_left, const BGSInstancedQuestObjective& a_right);  // callee at 0x391bb0

class PlayerCharacter
{
public:
    std::uint64_t                        unk000[0xB2];  // 000
    BSTArray<BGSInstancedQuestObjective> objectives;    // 590
};
static_assert(offsetof(PlayerCharacter, objectives) == 0x590, "PlayerCharacter::objectives offset");

extern PlayerCharacter* g_player3230778;  // 0x3230778

struct QUEST_DATA
{
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

struct QUEST_STAGE_DATA
{
    enum : std::uint8_t
    {
        kStageDone = 1 << 0,
        kStageKeepInstance = 1 << 3
    };

    std::uint16_t index;  // 0
    std::uint8_t  flags;  // 2
};

class TESQuestStage
{
public:
    QUEST_STAGE_DATA data;  // 0
};

class TESQuest : public TESForm
{
public:
    static constexpr std::uint32_t kKeepInstanceBit = 13;
    static constexpr std::uint32_t kQuestFlags = 1 << 1;

    // Tells whether the quest keeps the data of its instances.
    bool GetKeepInstance() const { return (data.flags >> kKeepInstanceBit) & 1; }

    // Makes the quest keep the data of its instances and notes the change for the save game.
    void SetKeepInstance()
    {
        if (!GetKeepInstance()) {
            data.flags |= 1 << kKeepInstanceBit;
            AddChange(kQuestFlags);
        }
    }

    void CalcKeepInstance();  // compared: 0x3d04d0

    std::uint64_t                    unk020[6];          // 020
    std::uint32_t                    currentInstanceID;  // 050
    std::uint32_t                    unk054;             // 054
    std::uint64_t                    unk058[16];         // 058
    QUEST_DATA                       data;               // 0D8
    std::uint64_t                    unk0E0;             // 0E0
    BSSimpleList<TESQuestStage*>     m_listStages;       // 0E8
    BSSimpleList<BGSQuestObjective*> objectives;         // 0F8
};
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "TESQuest::objectives offset");
