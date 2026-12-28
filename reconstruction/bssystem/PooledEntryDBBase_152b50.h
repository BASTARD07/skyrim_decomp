// Source exposure: mixed (the pinned image listing; through bssystem/PooledEntryDBBase_42d600.h and bssystem/EntryDBBase_bc8220.h, community headers, names of the 2013 linker map and CrashLogger PDB names, none taken here).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModelLoadArgs, unk00, unk08: GUESS(low) STANDIN; for a model unk00 and the first half of unk08 are the ArgsType of BSModelDB::DBTraits in bsmain/BSModelDB_fc86e0.h
// PooledEntryDBBase, ProcessStatus, argsPool, BSResource::LoadArgsCount, value: from bssystem/PooledEntryDBBase_42d600.h, labelled there
// BSResource, BSResource::LoadArgs: from bssystem/EntryDBBase_20bd20.h, labelled there
// Traits152e60: from bssystem/EntryDBBase_20bed0.h, labelled there
// Traits5471e0: from bssystem/EntryDBBase_bc8220.h, labelled there
// BSFixedString, name: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>

#include "PooledEntryDBBase_42d600.h"
#include "EntryDBBase_bc8220.h"

namespace BSResource
{
    // A request to load a model or a behaviour file.
    struct ModelLoadArgs
    {
        std::uint64_t unk00;  // 00, with unk08 how it is loaded
        std::uint64_t unk08;  // 08
        BSFixedString name;   // 10
    };
    static_assert(sizeof(ModelLoadArgs) == 0x18, "ModelLoadArgs size");
}

// The model database.
template <>
struct BSResource::LoadArgs<Traits152e60> : BSResource::ModelLoadArgs { };

template <>
struct BSResource::LoadArgsCount<Traits152e60>
{
    static constexpr std::uint32_t value = 0x400;
};

// The database of Havok files.
template <>
struct BSResource::LoadArgs<Traits5471e0> : BSResource::ModelLoadArgs { };

template <>
struct BSResource::LoadArgsCount<Traits5471e0>
{
    static constexpr std::uint32_t value = 0x400;
};

static_assert(offsetof(BSResource::PooledEntryDBBase<Traits152e60>, argsPool) == 0x168, "argsPool offset of the model database");
