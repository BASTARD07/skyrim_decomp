// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot: STANDIN GUESS(low)
// GMemoryHeap, GMemory, Elementd50c20, Arrayd50c20, Entryd50c20: STANDIN GUESS(low)
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B, GMemoryHeap::Free, GMemory::pGlobalHeap, GMemory::Free, Elementd50c20::Functioncf3270, Arrayd50c20::data, Arrayd50c20::size, Arrayd50c20::capacity, Arrayd50c20::heap, Arrayd50c20::Reserve, Entryd50c20::flags, Entryd50c20::pad01, Entryd50c20::array, Entryd50c20::unk28, GFxMovieRoot::unk00, GFxMovieRoot::entries, GFxMovieRoot::entryCount, GFxMovieRoot::Functiond50c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of GMemoryHeap holding only the Free virtual slot reached by Functiond50c20.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

class GMemory
{
public:
    // Frees memory through the global heap.
    static void Free(void* a_ptr) { pGlobalHeap->Free(a_ptr); }

    static GMemoryHeap* pGlobalHeap;
};

struct Elementd50c20
{
    void Functioncf3270();
};

struct Arrayd50c20
{
    void Reserve(GMemoryHeap* a_heap, std::uint64_t a_newCapacity);

    Elementd50c20** data;    // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
    GMemoryHeap* heap;       // 18
};

struct Entryd50c20
{
    std::uint8_t flags;       // 00
    std::uint8_t pad01[0x7];  // 01
    Arrayd50c20 array;        // 08
    std::uint8_t unk28[0x28]; // 28
};
static_assert(sizeof(Entryd50c20) == 0x50, "Entryd50c20 size");

class GFxMovieRoot
{
public:
    void Functiond50c20();

    std::uint8_t unk00[0x2648];  // 0000
    Entryd50c20 entries[0x10];   // 2648
    std::uint32_t entryCount;    // 2B48
};
static_assert(offsetof(GFxMovieRoot, entries) == 0x2648, "entries offset");
static_assert(offsetof(GFxMovieRoot, entryCount) == 0x2B48, "entryCount offset");
