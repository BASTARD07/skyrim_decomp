// Source exposure: mixed (pinned image listing and type information, community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h).
// Code origin: adapted from unmapped/support/EntryDB_5106b0 and written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the pools follow that of unmapped/support/EntryDB_5106b0.
// DBTraits428d00A, DBTraits428d00B, RegisterDatabases_428d00, LoadArgs428d00A, LoadArgs428d00B, unk00, g_storage31e43e0, g_storage31e1190, g_extension31e115c, g_extension31e116c: GUESS(low)
// a_extension, a_location, a_storage, i, kReleaseQueues, RegisterOne_428d00, Traits: GUESS(low)
// EntryPool, kCapacity, items, freeItems, freeCount: GUESS(low); named as in unmapped/support/EntryDB_5106b0.h
// EntryDB, GetSingleton, RegisterDatabase, rootLocation, singleton: from bssystem/EntryDB_242720.h, labelled there
#pragma once

#include "bssystem/EntryDB_242720.h"

// The two databases that are registered together.
struct DBTraits428d00A
{
    static constexpr unsigned kReleaseQueues = 2;
};

struct DBTraits428d00B
{
    static constexpr unsigned kReleaseQueues = 2;
};

void RegisterDatabases_428d00();

namespace BSResource
{
    // The arguments of one load of the first database, only as far as the pool needs them.
    struct LoadArgs428d00A
    {
        LoadArgs428d00A();   // callee at 0x42a1d0
        ~LoadArgs428d00A();  // callee at 0x42b230

        std::uint8_t unk00[0x10];  // 00
    };

    // The arguments of one load of the second database.
    struct LoadArgs428d00B
    {
        LoadArgs428d00B();   // callee at 0x42a1b0
        ~LoadArgs428d00B();  // callee at 0x42b220

        std::uint8_t unk00[0x10];  // 00
    };

    template <>
    class EntryPool<DBTraits428d00A>
    {
    public:
        static constexpr unsigned kCapacity = 512;

        // Initially all entries are free, in storage order.
        EntryPool() : freeCount(kCapacity)
        {
            for (unsigned i = 0; i < kCapacity; ++i) {
                freeItems[i] = &items[i];
            }
        }

        LoadArgs428d00A items[kCapacity];       // 0000
        LoadArgs428d00A* freeItems[kCapacity];  // 2000
        unsigned freeCount;                     // 3000
    };

    template <>
    class EntryPool<DBTraits428d00B>
    {
    public:
        static constexpr unsigned kCapacity = 512;

        // Initially all entries are free, in storage order.
        EntryPool() : freeCount(kCapacity)
        {
            for (unsigned i = 0; i < kCapacity; ++i) {
                freeItems[i] = &items[i];
            }
        }

        LoadArgs428d00B items[kCapacity];       // 0000
        LoadArgs428d00B* freeItems[kCapacity];  // 2000
        unsigned freeCount;                     // 3000
    };
}

extern std::uint64_t g_storage31e43e0[sizeof(BSResource::EntryDB<DBTraits428d00A>) / 8];  // data at 0x31e43e0
extern std::uint64_t g_storage31e1190[sizeof(BSResource::EntryDB<DBTraits428d00B>) / 8];  // data at 0x31e1190
extern unsigned g_extension31e115c;                                                     // data at 0x31e115c
extern unsigned g_extension31e116c;                                                     // data at 0x31e116c
