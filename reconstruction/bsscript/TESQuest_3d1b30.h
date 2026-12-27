// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling decompilation code; the pinned image listing; the project's published draft drafts/sse-steam-1-7-104/3d1b30.cpp; the included bscore/BSReadWriteLock.h, bscore/BSSimpleList_183cb0.h, bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the draft drafts/sse-steam-1-7-104/3d1b30.cpp of the contributor alphatech-development; the hash-table walk follows the shape of this project's unit bsscript/SkyrimVM_9e5370.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 resembles Iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape. The origin check also reports Iterator::operator* as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b1e50.cpp:112 (CC0-1.0); Iterator::operator++ as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:86 (CC0-1.0)
// 0x3d1b30 TESQuest::SaveGame
// TESForm, BGSStoryManagerTreeForm, TESQuest: EXE_RTTI
// TESForm::SaveGame, TESQuest::SaveGame, TESQuest::instanceData, ::currentInstanceID, ::refAliasMap, ::unk0A0, ::aliasAccessLock, ::data, ::objectives, ::alreadyRun, ::startEventData, ::promoteTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QUEST_DATA, QUEST_DATA::questDelayTime, ::flags, ::priority, ::questType, BGSStoryManagerTreeForm::lastVisitorID, BGSQuestInstanceText, BGSStoryEvent, QueuedPromoteQuestTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, BGSSaveFormBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::SaveForm, TESQuest::executedStages, BGSQuestObjective, BGSQuestObjective::state: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuestStage, TESQuestStage::index, ::flags: GUESS(low)
// BGSQuestObjective::index, BGSSaveGameBuffer::buffer, ::size, ::bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasFlagBit, BGSSaveFormBuffer::GetChangedFlags, BGSSaveFormBuffer::changedFlags: GUESS(low)
// BGSSaveGameBuffer::ReserveCount639c70, ::WriteCountAt639de0, ::WriteCount639cd0, BGSQuestInstanceText::SaveGame398f10, BGSStoryEvent::SaveGame532a80: GUESS(low)
// RefAliasEntry, RefAliasTable, RefAliasMap, RefAliasSaveFunctor, RefAliasTable::ForEach3dc880, AliasFormEntry, AliasFormTable, AliasFormMap, table, AliasFormTable::Iterator, ::begin, ::end, ::FirstOccupied, ::ForEach, AliasFormTable::Iterator::current, ::last, RefAliasEntry::key, ::handle, ::next, AliasFormEntry::key, ::value, ::next, RefAliasTable::capacity, ::freeCount, ::goodCount, ::sentinel, ::entries, AliasFormTable::capacity, ::freeCount, ::goodCount, ::sentinel, ::entries, RefAliasSaveFunctor::saveBuffer: GUESS(low)
// TESQuest change-flag bit names (kQuestFlagsBit and the rest): GUESS(low); bit positions as the NG change flags place them
// Slot01 to Slot0D, unk*: GUESS(low)
// GetArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size is a parameter of its own here
// GetItem, SaveEach: GUESS(low)
// unk18, unk1A, unk1F, unk20, form, unk00, unk08, unk10, unk1E, unk14, unk24, unk28, unk30, unk54, unk58, unk0E0, unk0E4, unk108, unk22B, unk22C, unk230, unk238, ChangeFlagBit, a_flags, a_buf, saved, countSlot, entry, stage, done, objective, hasPromoteTask, tableSize, hasStartEvent, a_bit, a_array, a_size, a_index, a_data, a_elemSize, a_form, a_count, a_position, a_functor, a_start, a_last, a_current, a_other, count, a_visit, current, first, i, index, it, occupied, saveAlias, start, state, guard, element, kQuestScriptDelayBit, kQuestAlreadyRunBit, kQuestInstanceDataBit, kQuestRuntimeDataBit, kQuestObjectivesBit: GUESS(low)
// BSTArray, operator[], _size: from bscore/BSTArray_301750.h, labelled there
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_183cb0.h, labelled there
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSReadWriteLock.h"
#include "../bscore/BSSimpleList_183cb0.h"
#include "../bscore/BSTArray_301750.h"

class TESForm;

class BGSSaveGameBuffer {
public:
    virtual ~BGSSaveGameBuffer();  // 00

    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);
    // Reserves a count slot and returns its position; callee at 0x639c70.
    std::uint32_t ReserveCount639c70();
    // Writes a count into a slot reserved earlier; callee at 0x639de0.
    void WriteCountAt639de0(std::uint32_t a_count, std::uint32_t a_position);
    // Writes a count at the current position; callee at 0x639cd0.
    void WriteCount639cd0(std::uint32_t a_count);

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "save buffer size");

// Packed as CommonLibSSE-NG declares the save buffers: the changed flags follow the base without a gap.
#pragma pack(push, 1)
class BGSSaveFormBuffer : public BGSSaveGameBuffer {
public:
    std::uint32_t GetChangedFlags() const
    {
        return changedFlags;
    }

    std::uint16_t unk18;        // 18
    std::uint8_t  unk1A;        // 1A
    // 1B, unaligned
    std::uint32_t changedFlags;
    std::uint8_t  unk1F;        // 1F
    std::uint64_t unk20;        // 20
    TESForm*      form;         // 28
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changedFlags) == 0x1B, "change flags offset");
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "save form buffer size");

// Tests one bit of a flag word.
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSQuestInstanceText {
public:
    // Saves one instance text record; callee at 0x398f10.
    void SaveGame398f10(BGSSaveFormBuffer* a_buf);
};

class BGSStoryEvent {
public:
    // Saves the event that started the quest; callee at 0x532a80.
    void SaveGame532a80(BGSSaveFormBuffer* a_buf);
};

class QueuedPromoteQuestTask;

struct TESQuestStage {
    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
};

class BGSQuestObjective {
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t index;  // 1C
    std::uint8_t  unk1E;  // 1E
    std::int8_t   state;  // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "objective state offset");

struct QUEST_DATA {
    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::int8_t   priority;        // 6
    std::uint8_t  questType;       // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "quest data size");

struct RefAliasEntry {
    std::uint32_t  key;     // 00
    std::uint32_t  handle;  // 04
    RefAliasEntry* next;    // 08
};

// Carries the buffer into the alias table walk.
struct RefAliasSaveFunctor {
    BGSSaveFormBuffer* saveBuffer;
};

// The entry block of a hash table (capacity, counts, sentinel and entries).
class RefAliasTable {
public:
    std::uint32_t size() const
    {
        return capacity - freeCount;
    }

    // Saves every alias reference through the functor; callee at 0x3dc880.
    bool ForEach3dc880(RefAliasSaveFunctor& a_functor) const;

    std::uint32_t  unk00;      // 00
    std::uint32_t  capacity;   // 04
    std::uint32_t  freeCount;  // 08
    std::uint32_t  goodCount;  // 0C
    RefAliasEntry* sentinel;   // 10
    std::uint64_t  unk18;      // 18
    RefAliasEntry* entries;    // 20
};
static_assert(sizeof(RefAliasTable) == 0x28, "alias table size");

class RefAliasMap {
public:
    std::uint64_t unk00;  // 00
    RefAliasTable table;  // 08
};
static_assert(sizeof(RefAliasMap) == 0x30, "alias map size");

struct AliasFormEntry {
    std::uint32_t   key;    // 00
    TESForm*        value;  // 08
    AliasFormEntry* next;   // 10
};
static_assert(sizeof(AliasFormEntry) == 0x18, "alias form entry size");

// The entry block of the alias form hash table, with an inline walk over its occupied entries.
class AliasFormTable {
public:
    struct Iterator {
        // Stands at no entry.
        Iterator() : current(nullptr), last(nullptr) {}
        // Stands at a_current and stops before a_last.
        Iterator(AliasFormEntry* a_current, AliasFormEntry* a_last) : current(a_current), last(a_last) {}

        bool operator!=(const Iterator& a_other) const { return current != a_other.current; }
        // The entry it stands at.
        AliasFormEntry& operator*() const { return *current; }
        // Moves to the next occupied entry.
        Iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->next);
            return *this;
        }

        AliasFormEntry* current;
        AliasFormEntry* last;
    };

    // The number of occupied entries.
    std::uint32_t size() const
    {
        return capacity - freeCount;
    }

    // The first entry that is in use, or the end of the block.
    static AliasFormEntry* FirstOccupied(AliasFormEntry* a_start, AliasFormEntry* a_last)
    {
        bool occupied = false;
        AliasFormEntry* current = a_start;
        while (!occupied && current < a_last) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    // Stands at the first occupied entry.
    Iterator begin() const
    {
        Iterator first;
        if (AliasFormEntry* start = entries) {
            AliasFormEntry* last = start + capacity;
            first = Iterator(FirstOccupied(start, last), last);
        }
        return first;
    }

    // Stands behind the last entry.
    Iterator end() const
    {
        if (AliasFormEntry* start = entries) {
            AliasFormEntry* last = start + capacity;
            return Iterator(last, last);
        }
        return Iterator();
    }

    // Calls a_functor with the key and the value of every occupied entry.
    template <class Visitor>
    void ForEach(Visitor a_visit) const
    {
        for (Iterator it = begin(), stop = end(); it != stop; ++it) {
            a_visit((*it).key, (*it).value);
        }
    }

    std::uint32_t   unk00;      // 00
    std::uint32_t   capacity;   // 04
    std::uint32_t   freeCount;  // 08
    std::uint32_t   goodCount;  // 0C
    AliasFormEntry* sentinel;   // 10
    std::uint64_t   unk18;      // 18
    AliasFormEntry* entries;    // 20
};
static_assert(sizeof(AliasFormTable) == 0x28, "alias form table size");

class AliasFormMap {
public:
    std::uint64_t  unk00;  // 00
    AliasFormTable table;  // 08
};
static_assert(sizeof(AliasFormMap) == 0x30, "alias form map size");

// The size of an array reached through a pointer that may be null.
template <class T>
inline std::uint32_t GetArraySize(const T* a_array, const std::uint32_t& a_size)
{
    // NOTE: original tests the pointer to the array, although the one call passes a member.
    return a_array ? a_size : 0;
}

// The element at a place.
template <class T>
inline T& GetItem(BSTArray<T>& a_array, std::uint32_t a_index)
{
    return a_array[a_index];
}

// Writes the element count of an array, then lets each element save itself.
template <class T>
inline void SaveEach(BGSSaveFormBuffer* a_buf, BSTArray<T*>* a_array, const std::uint32_t& a_size)
{
    const std::uint32_t count = GetArraySize(a_array, a_size);
    a_buf->WriteCount639cd0(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        T* const& element = GetItem(*a_array, i);
        element->SaveGame398f10(a_buf);
    }
}

class TESForm {
public:
    virtual ~TESForm();  // 00

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E

    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class BGSStoryManagerTreeForm : public TESForm {
public:
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "story manager tree form size");

class TESQuest : public BGSStoryManagerTreeForm {
public:
    // Change-flag bit positions this record saves.
    enum ChangeFlagBit : std::uint32_t {
        kQuestFlagsBit = 1,
        kQuestScriptDelayBit = 2,
        kQuestAlreadyRunBit = 26,
        kQuestInstanceDataBit = 27,
        kQuestRuntimeDataBit = 28,
        kQuestObjectivesBit = 29,
        kQuestStagesBit = 31
    };

    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E

    std::uint64_t                             unk28;              // 28
    std::uint64_t                             unk30;              // 30
    BSTArray<BGSQuestInstanceText*>           instanceData;       // 38
    std::uint32_t                             currentInstanceID;  // 50
    std::uint32_t                             unk54;              // 54
    BSTArray<void*>                           unk58;              // 58
    RefAliasMap                               refAliasMap;        // 70
    AliasFormMap                              unk0A0;             // A0
    BSReadWriteLock                           aliasAccessLock;    // D0
    QUEST_DATA                                data;               // D8
    std::uint32_t                             unk0E0;             // E0
    std::uint32_t                             unk0E4;             // E4
    BSSimpleList<TESQuestStage*>              executedStages;     // E8
    BSSimpleList<BGSQuestObjective*>          objectives;         // F8
    std::uint8_t                              unk108[0x122];      // 108
    bool                                      alreadyRun;         // 22A
    std::uint8_t                              unk22B;             // 22B
    std::uint32_t                             unk22C;             // 22C
    std::uint64_t                             unk230;             // 230
    std::uint64_t                             unk238;             // 238
    BGSStoryEvent*                            startEventData;     // 240
    QueuedPromoteQuestTask*                   promoteTask;        // 248
};
static_assert(offsetof(TESQuest, instanceData) == 0x38, "instance data offset");
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "alias map offset");
static_assert(offsetof(TESQuest, unk0A0) == 0xA0, "alias form map offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "alias lock offset");
static_assert(offsetof(TESQuest, executedStages) == 0xE8, "stage list offset");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "objective list offset");
static_assert(offsetof(TESQuest, alreadyRun) == 0x22A, "already run offset");
static_assert(offsetof(TESQuest, startEventData) == 0x240, "start event offset");
