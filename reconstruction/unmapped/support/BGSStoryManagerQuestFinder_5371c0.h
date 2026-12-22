// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSStoryManagerQuestFinder::VisitQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerQuestFinder, T, adapter, QuestFinderContext, state, event, QuestFinderNode, prefix, kind, parent, flags, QuestFinderQuest, result, gap, conditions, QuestFinderPath, items, capacity, size, clear, append, QuestFinderMatches, QuestFinderAdapter, QuestFinderMatchAdapter, operations, array, QuestFinderReserve, QuestFinderPlayer, QuestFinderSpecial, QuestFinderLog, QuestFinderCheck, QuestFinderSelect, QuestFinderRecord, data, depth, current, path, matches, reserved, unknown14, QuestFinderAllocator, QuestFinderMatchAllocator, QuestFinderBaseAllocator, ~QuestFinderAdapter, ~QuestFinderMatchAdapter: GUESS(low)
#pragma once

#include <cstdint>

struct QuestFinderContext
{
    QuestFinderContext(void*, void*, void*);
    std::uint8_t state[0x18];
    void* event;
    std::uint8_t reserved[0x18];
};

struct QuestFinderNode
{
    std::uint8_t prefix[0x1a];
    std::uint8_t kind;
    std::uint8_t gap[13];
    QuestFinderNode* parent;
    std::uint8_t reserved[12];
    unsigned flags;
};

struct QuestFinderQuest
{
    std::uint8_t prefix[0x20];
    unsigned result;
    std::uint8_t gap[0xec];
    void* conditions;
};

struct QuestFinderPath
{
    void** items;
    unsigned capacity;
    unsigned reserved;
    unsigned size;
    void clear();
    template <class T> bool append(T* item);
};

struct QuestFinderMatches
{
    void* reserved;
    QuestFinderQuest** items;
    unsigned capacity;
    unsigned unknown14;
    unsigned size;
    void append(QuestFinderQuest* quest);
};

extern const void* const QuestFinderAllocator[];
extern const void* const QuestFinderBaseAllocator[];
extern const void* const QuestFinderMatchAllocator[];

struct QuestFinderAdapter
{
    const void* const* operations;
    QuestFinderPath* array;
    explicit QuestFinderAdapter(QuestFinderPath* path) : operations(QuestFinderAllocator), array(path) {}
    ~QuestFinderAdapter() { operations = QuestFinderBaseAllocator; }
};

struct QuestFinderMatchAdapter
{
    const void* const* operations;
    QuestFinderMatches* array;
    explicit QuestFinderMatchAdapter(QuestFinderMatches* matches) : operations(QuestFinderMatchAllocator), array(matches) {}
    ~QuestFinderMatchAdapter() { operations = QuestFinderBaseAllocator; }
};

unsigned QuestFinderReserve(unsigned*, const void*, unsigned, unsigned);

template <class T>
inline bool QuestFinderPath::append(T* item)
{
    unsigned index;
    {
        QuestFinderAdapter adapter(this);
        index = QuestFinderReserve(&size, &adapter, capacity, sizeof(item));
    }
    if (index == ~0u)
        return false;
    auto* entries = items;
    entries[index] = item;
    return true;
}

inline void QuestFinderMatches::append(QuestFinderQuest* quest)
{
    unsigned index;
    {
        QuestFinderMatchAdapter adapter(this);
        index = QuestFinderReserve(&size, &adapter, capacity, sizeof(quest));
    }
// NOTE: The matches array assumes reservation succeeds.
    items[index] = quest;
}

extern void* QuestFinderPlayer;
extern QuestFinderQuest* QuestFinderSpecial;
extern void* QuestFinderLog;

bool QuestFinderCheck(void**, QuestFinderContext*);
bool QuestFinderSelect(QuestFinderQuest*, void*, void*, bool*);
void QuestFinderRecord(void*, unsigned, void*, QuestFinderQuest*, QuestFinderNode*, bool, float, float);

class BGSStoryManagerQuestFinder
{
public:
    unsigned VisitQuest(QuestFinderQuest* quest);

private:
    void* reserved;
    void* data;
    int depth;
    QuestFinderNode* current;
    QuestFinderPath path;
    unsigned result;
    std::uint8_t gap[12];
    void* event;
    QuestFinderMatches* matches;
};
