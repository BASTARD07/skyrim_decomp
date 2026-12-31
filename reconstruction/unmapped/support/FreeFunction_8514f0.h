// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::unk150: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatThreatMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MapA_8514f0, MapB_8514f0, TargetMap_8514f0, EffectMap_8514f0, EffectEntry_8514f0, Visit_850f70, Visit_854ca0: GUESS(low) STANDIN
// ReleaseGroups, unk30, unk00, key, value, next, entries, capacity, freeCount, lastFree, unk20: GUESS(low)
// table, Clear, entry, remaining, index, g_effectDataMap3254a70, g_combatPathManager3254a80, storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../skyrim/ai/combat/CombatManager_8518a0.h"
#include "FreeFunction_818310.h"
#include "OwningMap812160.h"
#include "OwningMap85bd70.h"
#include "TableOwner8641a0.h"
#include "Function_854890.h"
#include "Obj8dc9a0.h"

class CombatGroup : public CombatGroup_818310
{
    std::uint8_t unk150[0x18];
};
static_assert(sizeof(CombatGroup) == 0x168, "combat group size");

class CombatThreatMap : public TableOwner8641a0
{
    std::uint8_t unk30[0x10];
};
static_assert(sizeof(CombatThreatMap) == 0x40, "threat map size");

struct MapA_8514f0 : OwningMap812160
{
    std::uint8_t unk30[8];
};
struct MapB_8514f0 : OwningMap85bd70
{
    std::uint8_t unk30[8];
};
static_assert(sizeof(MapA_8514f0) == 0x38, "first map size");
static_assert(sizeof(MapB_8514f0) == 0x38, "second map size");

struct EffectEntry_8514f0
{
    void* key;
    void* value;
    EffectEntry_8514f0* next;
};
static_assert(offsetof(EffectEntry_8514f0, key) == 0, "key offset");
static_assert(offsetof(EffectEntry_8514f0, value) == 8, "value offset");
static_assert(offsetof(EffectEntry_8514f0, next) == 0x10, "link offset");
static_assert(sizeof(EffectEntry_8514f0) == 0x18, "entry size");

// noexcept: the destructor of the map may not throw, so the exception data has a terminate state there. It starts after the call of
// this visitor and covers the later release of the storage. The visitor's body is empty, so nothing in it can throw.
void Visit_850f70(void** key, void** value) noexcept;  // external: 0x850f70
void Visit_854ca0(std::uint32_t* key, std::uint64_t* value);  // external: 0x854ca0

struct EffectMap_8514f0
{
    ~EffectMap_8514f0()
    {
        auto entry = entries;
        if (entry) {
            std::uint32_t remaining = capacity;
            while (remaining--) {
                if (entry->next) {
                    Visit_850f70(&entry->key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            auto storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            entries = nullptr;
            capacity = 0;
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint8_t unk00[0x14];
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t lastFree;
    std::uint8_t unk20[0x10];
    EffectEntry_8514f0* entries;
};
static_assert(offsetof(EffectMap_8514f0, capacity) == 0x14, "capacity offset");
static_assert(offsetof(EffectMap_8514f0, freeCount) == 0x18, "free count offset");
static_assert(offsetof(EffectMap_8514f0, lastFree) == 0x1C, "last free offset");
static_assert(offsetof(EffectMap_8514f0, entries) == 0x30, "entries offset");
static_assert(sizeof(EffectMap_8514f0) == 0x38, "effect map size");

struct TargetMap_8514f0
{
    void Clear()
    {
        auto entry = table.entries;
        if (entry) {
            std::uint32_t remaining = table.capacity;
            while (remaining--) {
                if (entry->next) {
                    auto key = entry->key;
                    Visit_854ca0(&key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            table.capacity = 0;
        }
        table.freeCount = table.capacity;
        table.good = table.capacity;
    }

    std::uint8_t unk00[8];
    Function_854890 table;
};
static_assert(offsetof(TargetMap_8514f0, table) == 8, "table offset");
static_assert(sizeof(TargetMap_8514f0) == 0x30, "target map size");
static_assert(offsetof(CombatManager, combatGroups) == 0, "groups offset");
static_assert(offsetof(CombatManager, localActorTargetingMap) == 0x20, "targets offset");
static_assert(offsetof(CombatManager, combatThreatMap) == 0x28, "threats offset");
static_assert(offsetof(CombatManager, unk30) == 0x30, "first map offset");
static_assert(offsetof(CombatManager, unk38) == 0x38, "second map offset");
static_assert(offsetof(CombatManager, unk40) == 0x40, "option offset");

extern EffectMap_8514f0* g_effectDataMap3254a70;  // external: 0x3254a70
extern Obj8dc9a0* g_combatPathManager3254a80;  // external: 0x3254a80
// CombatManager::ReleaseGroups is declared in the included combat manager header.  // compared: 0x8514f0
