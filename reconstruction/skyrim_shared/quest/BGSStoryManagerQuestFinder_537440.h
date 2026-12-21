// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::timer, BGSStoryManagerTreeVisitor::currentCursorDepth, BGSStoryManagerTreeVisitor::lastQuestParent, BGSStoryManagerTreeVisitor::cursorAncestry, BGSStoryManagerTreeVisitor::queryID, BGSStoryManagerTreeVisitor::Revert, BGSStoryManagerQuestFinder, BGSStoryManagerQuestFinder::Revert, BGSStoryManagerQuestNode, BGSStoryManagerTreeForm, PeriodicUpdateTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryArrayStorage, StoryTreeFormArray, StoryScatterTable, StoryMapEntry, StorySetEntry, StoryArrayStorage::Free, StoryMapEntry::Destroy, StorySetEntry::Destroy, BGSStoryManagerQuestFinder::count40, BGSStoryManagerQuestFinder::ptr48, BGSStoryManagerQuestFinder::ptr50, BGSStoryManagerQuestFinder::flag58, BGSStoryManagerQuestFinder::flag59, BGSStoryManagerQuestFinder::map60, BGSStoryManagerQuestFinder::set90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSStoryManagerQuestNode;
class BGSStoryManagerTreeForm;
struct PeriodicUpdateTimer;

struct StoryArrayStorage
{
    BGSStoryManagerTreeForm** data;     // 00
    std::uint32_t             capacity; // 08

    void Free(); // external callee at 0xce0ed0
};
static_assert(sizeof(StoryArrayStorage) == 0x10, "StoryArrayStorage size");

struct StoryTreeFormArray
{
    StoryArrayStorage storage; // 00
    std::uint32_t     size;    // 10

    void Clear()
    {
        if (storage.data != nullptr) {
            storage.Free();
            size = 0;
        }
    }
};
static_assert(sizeof(StoryTreeFormArray) == 0x18, "StoryTreeFormArray size");
static_assert(offsetof(StoryTreeFormArray, storage) == 0x00, "StoryTreeFormArray::storage offset");
static_assert(offsetof(StoryTreeFormArray, size) == 0x10, "StoryTreeFormArray::size offset");

struct StoryMapEntry
{
    std::uint64_t  key;   // 00
    std::uint64_t  value; // 08
    StoryMapEntry* next;  // 10

    void Destroy(std::uint64_t* a_value); // external callee at 0x5353b0
};
static_assert(sizeof(StoryMapEntry) == 0x18, "StoryMapEntry size");
static_assert(offsetof(StoryMapEntry, value) == 0x08, "StoryMapEntry::value offset");
static_assert(offsetof(StoryMapEntry, next) == 0x10, "StoryMapEntry::next offset");

struct StorySetEntry
{
    std::uint64_t  value; // 00
    StorySetEntry* next;  // 08

    void Destroy(std::uint64_t* a_value); // external callee at 0x5353c0
};
static_assert(sizeof(StorySetEntry) == 0x10, "StorySetEntry size");
static_assert(offsetof(StorySetEntry, value) == 0x00, "StorySetEntry::value offset");
static_assert(offsetof(StorySetEntry, next) == 0x08, "StorySetEntry::next offset");

template <typename Entry>
struct StoryScatterTable
{
    std::uint8_t  unk00[0x0C]; // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t freeOffset;  // 14
    const void*   sentinel;    // 18
    std::uint64_t unk20;       // 20
    Entry*        entries;     // 28

    void Clear()
    {
        if (entries != nullptr) {
            Entry* entry = entries;
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next != nullptr) {
                    entry->Destroy(&entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        freeOffset = capacity;
    }
};
static_assert(sizeof(StoryScatterTable<StoryMapEntry>) == 0x30, "StoryScatterTable size");
static_assert(offsetof(StoryScatterTable<StoryMapEntry>, capacity) == 0x0C, "StoryScatterTable::capacity offset");
static_assert(offsetof(StoryScatterTable<StoryMapEntry>, freeCount) == 0x10, "StoryScatterTable::freeCount offset");
static_assert(offsetof(StoryScatterTable<StoryMapEntry>, freeOffset) == 0x14, "StoryScatterTable::freeOffset offset");
static_assert(offsetof(StoryScatterTable<StoryMapEntry>, entries) == 0x28, "StoryScatterTable::entries offset");

class BGSStoryManagerTreeVisitor
{
public:
    virtual ~BGSStoryManagerTreeVisitor();
    virtual std::uint32_t VisitBranchNode(void* a_node);
    virtual std::uint32_t VisitQuestNode(void* a_node, bool a_canReset);
    virtual std::uint32_t VisitQuest(void* a_quest);
    virtual void          Revert();

    PeriodicUpdateTimer*      timer;              // 08
    std::int32_t              currentCursorDepth; // 10
    BGSStoryManagerQuestNode* lastQuestParent;    // 18
    StoryTreeFormArray        cursorAncestry;     // 20
    std::uint32_t             queryID;            // 38
};
static_assert(sizeof(BGSStoryManagerTreeVisitor) == 0x40, "BGSStoryManagerTreeVisitor size");
static_assert(offsetof(BGSStoryManagerTreeVisitor, timer) == 0x08, "BGSStoryManagerTreeVisitor::timer offset");
static_assert(offsetof(BGSStoryManagerTreeVisitor, currentCursorDepth) == 0x10, "BGSStoryManagerTreeVisitor::currentCursorDepth offset");
static_assert(offsetof(BGSStoryManagerTreeVisitor, lastQuestParent) == 0x18, "BGSStoryManagerTreeVisitor::lastQuestParent offset");
static_assert(offsetof(BGSStoryManagerTreeVisitor, cursorAncestry) == 0x20, "BGSStoryManagerTreeVisitor::cursorAncestry offset");
static_assert(offsetof(BGSStoryManagerTreeVisitor, queryID) == 0x38, "BGSStoryManagerTreeVisitor::queryID offset");

class BGSStoryManagerQuestFinder : public BGSStoryManagerTreeVisitor
{
public:
    void Revert() override; // compared: 0x537440

    std::uint32_t                    count40; // 40
    void*                            ptr48;   // 48
    void*                            ptr50;   // 50
    bool                             flag58;  // 58
    bool                             flag59;  // 59
    StoryScatterTable<StoryMapEntry> map60;   // 60
    StoryScatterTable<StorySetEntry> set90;   // 90
};
static_assert(sizeof(BGSStoryManagerQuestFinder) == 0xC0, "BGSStoryManagerQuestFinder size");
static_assert(offsetof(BGSStoryManagerQuestFinder, count40) == 0x40, "BGSStoryManagerQuestFinder::count40 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, ptr48) == 0x48, "BGSStoryManagerQuestFinder::ptr48 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, ptr50) == 0x50, "BGSStoryManagerQuestFinder::ptr50 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, flag58) == 0x58, "BGSStoryManagerQuestFinder::flag58 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, flag59) == 0x59, "BGSStoryManagerQuestFinder::flag59 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, map60) == 0x60, "BGSStoryManagerQuestFinder::map60 offset");
static_assert(offsetof(BGSStoryManagerQuestFinder, set90) == 0x90, "BGSStoryManagerQuestFinder::set90 offset");
