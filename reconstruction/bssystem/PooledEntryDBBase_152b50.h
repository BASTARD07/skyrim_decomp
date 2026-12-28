// Source exposure: mixed (the pinned image listing; through bssystem/PooledEntryDBBase_42d600.h, community headers and CrashLogger PDB names, none taken).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModelLoadArgs, unk00, unk08, name: GUESS(low) STANDIN; for a model unk00 and the first half of unk08 are the ArgsType of BSModelDB::DBTraits in bsmain/BSModelDB_fc86e0.h
// Traits152e60, Traits5471e0: GUESS(low) STANDIN; one tag per instance, named by the address of its OpenStream
// PooledEntryDBBase, ProcessStatus, argsPool, LoadArgs, LoadArgsPool, LoadKind, LoadsWithFlags, Load, a_args, a_stream, a_path, a_data: from bssystem/PooledEntryDBBase_42d600.h
// a_flags: GUESS(low); the parameter aruiFlags of BSModelDB::DBTraits::Create, which is the Load of Traits152e60
// BSResource, Entry, StreamPtr: from bssystem/EntryDBBase_20bd20.h
// BSFixedString: from bscore/BSFixedString.h
#pragma once

#include <cstddef>

#include "PooledEntryDBBase_42d600.h"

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

// guess: BSModelDB
struct Traits152e60
{
    using LoadArgs = BSResource::ModelLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x400>;
    using LoadKind = BSResource::LoadsWithFlags;

    static void Load(BSResource::StreamPtr& a_stream, const char* a_path, LoadArgs* a_args, void*& a_data, std::uint32_t& a_flags);  // callee at 0xfc86e0
};

// guess: BShkbHkxDB
struct Traits5471e0
{
    using LoadArgs = BSResource::ModelLoadArgs;
    using LoadArgsPool = BSResource::LoadArgsPool<LoadArgs, 0x400>;
    using LoadKind = BSResource::LoadsWithFlags;

    static void Load(BSResource::StreamPtr& a_stream, const char* a_path, LoadArgs* a_args, void*& a_data, std::uint32_t& a_flags);  // callee at 0xbc4800
};

static_assert(offsetof(BSResource::PooledEntryDBBase<Traits152e60>, argsPool) == 0x168, "argsPool offset of the model database");
