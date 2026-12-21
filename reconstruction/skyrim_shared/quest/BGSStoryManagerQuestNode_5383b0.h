// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::ClearData, BGSStoryManagerNodeBase, BGSStoryManagerNodeBase::ClearData, TESQuest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerQuestNode::quests, perQuestFlags, perQuestHoursUntilReset, numQuestsToStart, childrenLastRun: CRASHLOGGER_PDB(59818@2026.10.24)
// QuestArray, QuestScatterTable, FreeQuestArrayStorage, DestroyQuestFlagEntry, DestroyQuestResetEntry, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

struct QuestArrayStorage
{
    void ReleaseStorage();

    TESQuest**    data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(QuestArrayStorage) == 0x10, "QuestArrayStorage size");

struct QuestArray : public QuestArrayStorage
{
    void Clear()
    {
        if (data)
        {
            ReleaseStorage();
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(QuestArray) == 0x18, "QuestArray size");

template <class Key, class Value, void (*DestroyFn)(Key*, Value*)>
struct QuestScatterTable
{
    struct Entry
    {
        Key           key;    // 00
        Value         value;  // 08
        std::uint32_t unk0C;  // 0C
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "QuestScatterTable::Entry size");

    void Clear()
    {
        Entry* cur = entries;
        if (cur)
        {
            std::uint32_t remaining = capacity;
            while (remaining != 0)
            {
                --remaining;
                if (cur->next)
                {
                    DestroyFn(&cur->key, &cur->value);
                    cur->next = nullptr;
                }
                ++cur;
            }
        }
        else
        {
            capacity = 0;
        }
        freeCount = capacity;
        goodCount = capacity;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t goodCount;  // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(QuestScatterTable<TESQuest*, std::uint32_t, nullptr>) == 0x30, "QuestScatterTable size");

void DestroyQuestFlagEntry(TESQuest** a_key, std::uint32_t* a_value);
void DestroyQuestResetEntry(TESQuest** a_key, float* a_value);

class BGSStoryManagerNodeBase
{
public:
    virtual ~BGSStoryManagerNodeBase();  // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Slot03();               // 03
    virtual void Slot04();               // 04
    virtual void ClearData();            // 05

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    void ClearData() override;  // compared: 0x5383b0

    QuestArray                                                   quests;                   // 48
    QuestScatterTable<TESQuest*, std::uint32_t, DestroyQuestFlagEntry>  perQuestFlags;            // 60
    QuestScatterTable<TESQuest*, float, DestroyQuestResetEntry>         perQuestHoursUntilReset;  // 90
    std::uint32_t                                                numQuestsToStart;         // C0
    std::uint32_t                                                unkC4;                    // C4
    std::uint8_t                                                 childrenLastRun[0x18];    // C8
};
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "quests offset");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestFlags) == 0x60, "perQuestFlags offset");
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestHoursUntilReset) == 0x90, "perQuestHoursUntilReset offset");
static_assert(offsetof(BGSStoryManagerQuestNode, numQuestsToStart) == 0xC0, "numQuestsToStart offset");
