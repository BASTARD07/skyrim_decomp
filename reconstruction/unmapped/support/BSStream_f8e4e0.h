// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BSStream: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamMemManager, StreamSubFieldA, StreamSubFieldB, StreamEntryBlock, g_streamMemManager, g_streamMemState, EnsureInit, Alloc, LoadFromStream, LoadBlocks, field00, field10, field1C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class StreamMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern StreamMemManager g_streamMemManager;
extern std::uint32_t g_streamMemState;

class BSStream;

struct StreamSubFieldA {
    void LoadFromStream(BSStream* a_stream);

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(StreamSubFieldA) == 0x10, "StreamSubFieldA size mismatch");

struct StreamSubFieldB {
    void LoadFromStream(BSStream* a_stream);

    std::uint8_t unk00[0x0C];
};
static_assert(sizeof(StreamSubFieldB) == 0x0C, "StreamSubFieldB size mismatch");

struct StreamEntryBlock {
    StreamEntryBlock();
    ~StreamEntryBlock();

    static void* operator new[](std::size_t a_size)
    {
        if (g_streamMemState != 2u) {
            g_streamMemManager.EnsureInit(&g_streamMemState);
        }
        return g_streamMemManager.Alloc(a_size, 0u, false);
    }

    StreamSubFieldA field00;
    StreamSubFieldB field10;
    StreamSubFieldB field1C;
    std::uint8_t unk28[0x18];
};
static_assert(offsetof(StreamEntryBlock, field10) == 0x10, "field10 offset mismatch");
static_assert(offsetof(StreamEntryBlock, field1C) == 0x1C, "field1C offset mismatch");
static_assert(sizeof(StreamEntryBlock) == 0x40, "StreamEntryBlock size mismatch");

class BSStream {
public:
    StreamEntryBlock* LoadBlocks(std::uint32_t a_count);
};
