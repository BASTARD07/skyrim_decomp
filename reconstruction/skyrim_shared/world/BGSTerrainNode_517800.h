// Source exposure: mixed (the pinned image listing; names from the CC0 sibling cited below, through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainNode, BGSTerrainNode::UnloadData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/world/BGSTerrainNode_518ad0.h
// chunk, block, tree, mapChunk, mapBlock, manager, unk30, kAllContent: GUESS(low); the handles are ChunkHandle, BlockHandle, TreeHandle, MapChunkHandle and MapBlockHandle there
// TerrainEntry_517800, TerrainQueue_517800, TerrainManager_517800, ChunkDatabase_517800, BlockDatabase_517800, TreeDatabase_517800: GUESS(low) STANDIN
// g_chunkManager31fd0e8, g_blockManager31eeb80, g_treeManager31f4e38, Function509820, Function50f110, Function514ca0, CompareExchangeState: GUESS(low) STANDIN
// Entry, GetManager, Queue, state, count, queue, unk000, unk00, unk08, a_desired, a_expected, a_entry, a_order, a_queue, a_content: GUESS(low)
// EntryHandle51a180, CountNow51a180, AutoMemContext: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "unmapped/support/FreeFunction_51a180.h"

// guess: the shared record of loaded data; its state word counts its holders.
class TerrainEntry_517800
{
public:
    // The compare-exchange of the state word; returns the value it found.
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // other threads count references in the same word
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the interlocked intrinsics change it
    volatile long state;  // 0C
};
static_assert(offsetof(TerrainEntry_517800, state) == 0xC, "TerrainEntry_517800::state offset");

// guess: the queue of a database; each of the three databases has its own copy of the function that adds an entry.
// noexcept: the compared exception data opens no unwind state around these calls; the merged bssystem/EntryDBBase_5099e0.h and EntryDBBase_50f770.h say the same of two of them
class TerrainQueue_517800
{
public:
    void Function509820(TerrainEntry_517800* a_entry, std::int32_t a_order) noexcept;  // callee at 0x509820
    void Function50f110(TerrainEntry_517800* a_entry, std::int32_t a_order) noexcept;  // callee at 0x50f110
    void Function514ca0(TerrainEntry_517800* a_entry, std::int32_t a_order) noexcept;  // callee at 0x514ca0

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

class TerrainManager_517800
{
public:
    std::uint8_t        unk000[0x1F8];  // 000
    TerrainQueue_517800 queue;          // 1F8
};
static_assert(offsetof(TerrainManager_517800, queue) == 0x1F8, "TerrainManager_517800::queue offset");

extern TerrainManager_517800* g_chunkManager31fd0e8;  // data at 0x31fd0e8
extern TerrainManager_517800* g_blockManager31eeb80;  // data at 0x31eeb80
extern TerrainManager_517800* g_treeManager31f4e38;   // data at 0x31f4e38

// The three databases, in the form that EntryHandle51a180 asks for.
struct ChunkDatabase_517800
{
    using Entry = TerrainEntry_517800;

    static TerrainManager_517800* GetManager() { return g_chunkManager31fd0e8; }
    static void Queue(TerrainQueue_517800& a_queue, Entry* a_entry) { a_queue.Function514ca0(a_entry, CountNow51a180(a_queue) + 1); }
};

struct BlockDatabase_517800
{
    using Entry = TerrainEntry_517800;

    static TerrainManager_517800* GetManager() { return g_blockManager31eeb80; }
    static void Queue(TerrainQueue_517800& a_queue, Entry* a_entry) { a_queue.Function509820(a_entry, CountNow51a180(a_queue) + 1); }
};

struct TreeDatabase_517800
{
    using Entry = TerrainEntry_517800;

    static TerrainManager_517800* GetManager() { return g_treeManager31f4e38; }
    static void Queue(TerrainQueue_517800& a_queue, Entry* a_entry) { a_queue.Function50f110(a_entry, CountNow51a180(a_queue) + 1); }
};

// The merged class has plain pointers in its handles, so it does not give the entries back.
class BGSTerrainNode
{
public:
    // The bits of all kinds of data that UnloadData can let go.
    static const std::uint32_t kAllContent = 0x3F;

    ~BGSTerrainNode();  // compared: 0x517800

    void UnloadData(std::uint32_t a_content);  // callee at 0x5186a0

    void*                                   manager;      // 00
    EntryHandle51a180<ChunkDatabase_517800> chunk;        // 08
    EntryHandle51a180<BlockDatabase_517800> block;        // 10
    EntryHandle51a180<TreeDatabase_517800>  tree;         // 18
    EntryHandle51a180<ChunkDatabase_517800> mapChunk;     // 20
    EntryHandle51a180<BlockDatabase_517800> mapBlock;     // 28
    std::uint8_t                            unk30[0x20];  // 30
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode size");
