// Source exposure: mixed (this project's unit for 0x11931e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// SourceInfo_117bf10, MemorySource_117bf10, PieceSource_117bf10, SysAllocator_117bf10: GUESS(low) STANDIN
// minAlign, unk08, granularity, unk18, Slot00, Slot01, Slot02, GetInfo, a_info, Start, a_source, static_assert, pieces, source, current, unk160, info: GUESS(low)
#pragma once

#include <cstdint>

// What a source of memory tells about itself.
struct SourceInfo_117bf10
{
    std::uint64_t minAlign;  // 00
    std::uint64_t unk08;     // 08
    std::uint64_t granularity;    // 10; zero when the source takes any size
    std::uint64_t unk18[3];  // 18
};

// A source of memory.
class MemorySource_117bf10
{
public:
    virtual void Slot00();                             // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void GetInfo(SourceInfo_117bf10* a_info);  // 03
};

// Splits large pieces of a source; a source in its own right. The merged DeletingLeaf1193080 is its class with the destructor.
class PieceSource_117bf10 : public MemorySource_117bf10
{
public:
    PieceSource_117bf10();  // callee at 0x1193050

    void Start(MemorySource_117bf10* a_source);  // callee at 0x11931e0

    std::uint64_t unk08[38];  // 08
};
static_assert(sizeof(PieceSource_117bf10) == 0x138, "PieceSource_117bf10 size");

// guess: the allocator that all heaps of the library stand on.
class SysAllocator_117bf10
{
public:
    explicit SysAllocator_117bf10(MemorySource_117bf10* a_source);  // compared: 0x117bf10
    virtual ~SysAllocator_117bf10();  // 00

    PieceSource_117bf10   pieces;  // 008
    MemorySource_117bf10* source;  // 140
    MemorySource_117bf10* current;      // 148; the source, or the pieces when the source has a granularity
    std::uint64_t         granularity;  // 150
    std::uint64_t         minAlign;     // 158
    std::uint64_t         unk160;       // 160
};
