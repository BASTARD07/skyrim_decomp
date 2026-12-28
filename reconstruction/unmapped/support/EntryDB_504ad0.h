// Source exposure: mixed (pinned image listing and type information, community declarations, sibling, symbol and CrashLogger names via bssystem/EntryDB_242720.h; the included bscore/AutoMemContext.h, labelled there).
// Code origin: adapted from unmapped/support/EntryDB_5106b0 and written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through bssystem/EntryDB_242720.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the pool follows that of unmapped/support/EntryDB_5106b0.
// BGSBtoDB, DBTraits504ad0, RegisterObjects, LoadArgs504ad0, unk00, g_storage31eeb90, g_extension31eeab4: GUESS(low)
// i, kReleaseQueues: GUESS(low)
// EntryPool, kCapacity, items, freeItems, freeCount: GUESS(low); named as in unmapped/support/EntryDB_5106b0.h
// EntryDB, GetSingleton, RegisterDatabase, rootLocation, singleton: from bssystem/EntryDB_242720.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include "bssystem/EntryDB_242720.h"
#include "bscore/AutoMemContext.h"

namespace BGSBtoDB
{
    struct DBTraits504ad0
    {
        static constexpr unsigned kReleaseQueues = 2;
    };

    void RegisterObjects();
}

namespace BSResource
{
    // The arguments of one load, only as far as the pool needs them.
    struct LoadArgs504ad0
    {
        LoadArgs504ad0();   // callee at 0x506bd0
        ~LoadArgs504ad0();  // callee at 0x507340

        std::uint8_t unk00[0x28];  // 00
    };

    template <>
    class EntryPool<BGSBtoDB::DBTraits504ad0>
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

        LoadArgs504ad0 items[kCapacity];       // 0000
        LoadArgs504ad0* freeItems[kCapacity];  // 5000
        unsigned freeCount;                    // 6000
    };
}

extern std::uint64_t g_storage31eeb90[sizeof(BSResource::EntryDB<BGSBtoDB::DBTraits504ad0>) / 8];  // data at 0x31eeb90
extern unsigned g_extension31eeab4;  // data at 0x31eeab4
