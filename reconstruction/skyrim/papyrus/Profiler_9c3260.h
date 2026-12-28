// Source exposure: mixed (the pinned image listing; community declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// SkyrimScript::Profiler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged skyrim/papyrus/Profiler_9c55a0.h, declared again because its three tables have no way to be emptied
// BSFixedString, BSLog_ff9de0: from the included headers, labelled there
// BSScript::IProfilePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged bsscript/Profiler_9c37c0.h, only the destructor is declared
// Function9c3260, lock, stacks, objects, scripts, guard, ObjectLogEntry9c3260, ObjectLogTable9c3260, Clear, key, value, next, entry, left, a_delete, capacity, freeCount, lastFree, sentinel, entries: GUESS(low); the names of the tables as in the merged header
// ValueTable: from the included header, labelled there
// BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
// unk10, unk40, unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bssystem/OwningMap_244f90.h"
#include "unmapped/support/BSLog_ff9de0.h"

// A place of the table below. It is free while next is null.
struct ObjectLogEntry9c3260
{
    BSFixedString         key;    // 00
    BSLog_ff9de0*         value;  // 08
    ObjectLogEntry9c3260* next;   // 10
};

// Like ValueTable, but with names as keys, which end with their entry. It owns the logs.
class ObjectLogTable9c3260
{
public:
    ~ObjectLogTable9c3260();  // declared only

    // Gives every log to the callback, or deletes it when there is none, and marks every entry free.
    // guess: the callback, as with ValueTable::Clear
    void Clear(void (*a_delete)(BSLog_ff9de0*) = nullptr)
    {
        if (entries) {
            ObjectLogEntry9c3260* entry = entries;
            for (std::uint32_t left = capacity; left--; ++entry) {
                if (entry->next) {
                    if (a_delete) {
                        a_delete(entry->value);
                    } else {
                        delete entry->value;
                    }
                    entry->next = nullptr;
                    entry->key.~BSFixedString();
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t         unk00;      // 00
    std::uint32_t         capacity;   // 04
    std::uint32_t         freeCount;  // 08
    std::uint32_t         lastFree;   // 0C
    ObjectLogEntry9c3260* sentinel;   // 10
    std::uint64_t         unk18;      // 18
    ObjectLogEntry9c3260* entries;    // 20
};

namespace BSScript
{
    // What the script machine tells a profiler; the notifications are not needed here.
    class IProfilePolicy
    {
    public:
        virtual ~IProfilePolicy();  // 00
    };
}

namespace SkyrimScript
{
    // Writes what scripts call into logs. Partial view.
    class Profiler : public BSScript::IProfilePolicy
    {
    public:
        // Deletes all logs.
        void Function9c3260();  // compared: 0x9c3260

        BSSpinLock               lock;     // 08
        std::uint64_t            unk10;    // 10
        ValueTable<BSLog_ff9de0> stacks;   // 18
        std::uint64_t            unk40;    // 40
        ObjectLogTable9c3260     objects;  // 48
        std::uint64_t            unk70;    // 70
        ValueTable<BSLog_ff9de0> scripts;  // 78
    };
    static_assert(offsetof(Profiler, stacks) == 0x18, "Profiler::stacks offset");
    static_assert(offsetof(Profiler, objects) == 0x48, "Profiler::objects offset");
    static_assert(offsetof(Profiler, scripts) == 0x78, "Profiler::scripts offset");
}
