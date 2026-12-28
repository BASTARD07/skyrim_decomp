// Source exposure: mixed (the pinned image listing; community declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// SkyrimScript::Profiler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged skyrim/papyrus/Profiler_9c55a0.h, declared again because its three tables have no way to be emptied
// BSFixedString, BSLog_ff9de0: from the included headers, labelled there
// BSScript::IProfilePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged bsscript/Profiler_9c37c0.h, only the destructor is declared
// Function9c3260, lock, stacks, objects, scripts, guard, DeleteValue9c3260, ProfileTable9c3260, Discard, a_value: GUESS(low); the names of the tables as in the merged header
// ScatterTable_9ba710: from the included header, labelled there
// BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
// unk10, unk40, unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/ScatterTable_9ba710.h"
#include "unmapped/support/BSLog_ff9de0.h"

// The tables own the logs.
struct DeleteValue9c3260
{
    template <class K>
    static void Discard(K*, BSLog_ff9de0** a_value)
    {
        delete *a_value;
    }
};

// A table from a key to logs; its clean-up walks the entries with a plain pointer.
template <class K>
using ProfileTable9c3260 = ScatterTable_9ba710<K, BSLog_ff9de0*, DeleteValue9c3260, ScatterTableEntry_9ba710<K, BSLog_ff9de0*>*>;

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

        BSSpinLock                        lock;     // 08
        std::uint64_t                     unk10;    // 10
        ProfileTable9c3260<std::uint64_t> stacks;   // 18
        std::uint64_t                     unk40;    // 40
        ProfileTable9c3260<BSFixedString> objects;  // 48
        std::uint64_t                     unk70;    // 70
        ProfileTable9c3260<std::uint64_t> scripts;  // 78
    };
    static_assert(offsetof(Profiler, stacks) == 0x18, "Profiler::stacks offset");
    static_assert(offsetof(Profiler, objects) == 0x48, "Profiler::objects offset");
    static_assert(offsetof(Profiler, scripts) == 0x78, "Profiler::scripts offset");
}
