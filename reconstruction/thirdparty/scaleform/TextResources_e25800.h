// Source exposure: mixed (CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, g_globalHeap: declared and labelled in the included header
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// TextResources_e25800, Blocks_e25800, Pages_e25800, Lines_e25800, refCount, unk00, unk10, unk48, count, items, blocks, pages, lines, pagesC8, linesE8, unk98, unk108: GUESS(low); the merged Obje25250, Obje251c0 and Obje26fc0 have the same members
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"

// Three arrays that differ in how they free their blocks.
struct Blocks_e25800
{
    ~Blocks_e25800();  // callee at 0xe26fc0

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

struct Pages_e25800
{
    ~Pages_e25800();  // callee at 0xe251c0

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

struct Lines_e25800
{
    ~Lines_e25800();  // callee at 0xe25250

    std::uint64_t unk00;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
    void**        items;  // 18
};

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    std::int32_t refCount;  // 08
};

class TextResources_e25800 : public GRefCountImplCore
{
public:
    TextResources_e25800();
    ~TextResources_e25800() override = default;  // compared: 0xe25800, as the deleting destructor

    // Objects of the interface library live on its own heap.
    static void operator delete(void* a_memory) { g_globalHeap->Free(a_memory); }

    std::uint64_t  unk10[3];  // 10
    Blocks_e25800  blocks;    // 28
    std::uint64_t  unk48[2];  // 48
    Pages_e25800   pages;     // 58
    Lines_e25800   lines;     // 78
    std::uint64_t  unk98[6];  // 98
    Pages_e25800   pagesC8;   // C8
    Lines_e25800   linesE8;   // E8
    std::uint64_t  unk108[5]; // 108
};
static_assert(offsetof(TextResources_e25800, pagesC8) == 0xC8, "TextResources_e25800::pagesC8 offset");
// The size is a constant in the image: the deleting destructor has a second path, for objects that the global delete frees, and
// that path is given the size. The compiler writes both paths.
static_assert(sizeof(TextResources_e25800) == 0x130, "TextResources_e25800 size");
