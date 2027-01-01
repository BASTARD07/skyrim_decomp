// Source exposure: mixed (pinned image listing and project headers with community declarations, sibling sources, sibling symbol map names, CrashLogger PDB names).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through project headers
// CountTarget399680, CountList399680, CountedItem399680, AddCount, MemoryContextScope: GUESS(low); through project headers
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; through BSTArray_ce0a20.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (included Add)
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// Item399350, flags, Included, Source399350, unk00, weight, Entry399350: GUESS(low) STANDIN
// source, HasConditions, items, unk70, sources, Result399350, size: GUESS(low) STANDIN
// id, weights, unk38, AddWeight, context, entry, Obj399350: GUESS(low) STANDIN
// Function399350, result, item: GUESS(low) STANDIN
#pragma once

#include "CountList399680_399680.h"
#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"

struct Item399350 : CountedItem399680
{
    unsigned flags;  // 1C

    // Select items that participate in the count.
    bool Included() const { return (flags >> 8) & 1; }
};

struct Source399350
{
    unsigned char unk00[0x34];
    float weight;  // 34
};

struct Entry399350
{
    Source399350* source;
    float weight;
};

class CountTarget399680
{
public:
    bool HasConditions();
    unsigned char unk00[0x58];
    BSTArray<Item399350*, BSTArrayHeapAllocator> items;  // 58
    unsigned char unk70[0x1B0];
    BSTArray<Source399350*, BSTArrayHeapAllocator>* sources;  // 220
};

struct Result399350 : CountList399680
{
    // Use the engine heap for the two lists.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    explicit Result399350(unsigned id);
    BSTArray<Entry399350, BSTArrayHeapAllocator> weights;  // 20
    unsigned char unk38[8];

    // Save the current weight with its source.
    void AddWeight(Source399350* source)
    {
        MemoryContextScope context(111);
        Entry399350 entry;
        entry.source = source;
        entry.weight = source->weight;
        weights.Add(entry);
    }
};
static_assert(sizeof(Result399350) == 64, "combined list size");

struct Obj399350 : CountTarget399680
{
    Result399350* Function399350(unsigned id);
};
