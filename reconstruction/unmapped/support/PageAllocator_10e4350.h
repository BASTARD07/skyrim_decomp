// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PageAllocator_10e4350::Function10e4350.
// VirtualAlloc, address, size, allocationType, protect, result, block, head, candidate, count, best, newBlock, descriptor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// PageAllocator_10e4350, PageDescriptor_10e4350, PageBlock_10e4350: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Function10e4350: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// page, grow, owner, next, data10, data18, pages, descriptors, prev, freeDescriptors, freePages, usedPages, locked, bottom, top, reservedSize, blocks, current, blockCount, reservedPages, committedBytes: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// unk00, kPagesPerBlock, kPageShift, kMemCommit, kPageReadWrite: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* VirtualAlloc(void* address, std::size_t size, unsigned long allocationType, unsigned long protect);  // imported from Windows

// Bookkeeping record of one page; a free record links to the next one.
struct PageDescriptor_10e4350
{
    void*                   owner;   // 00
    PageDescriptor_10e4350* next;    // 08
    std::uint64_t           data10;  // 10
    std::uint64_t           data18;  // 18
};
static_assert(sizeof(PageDescriptor_10e4350) == 0x20, "PageDescriptor_10e4350 size");

// A block of pages followed by their records and the block's own links.
struct PageBlock_10e4350
{
    static constexpr int kPagesPerBlock = 255;
    static constexpr int kPageShift = 13;  // pages of 8 KB

    char                    pages[kPagesPerBlock << kPageShift];  // 000000
    PageDescriptor_10e4350  descriptors[kPagesPerBlock];          // 1FE000
    PageBlock_10e4350*      prev;                                 // 1FFFE0
    PageBlock_10e4350*      next;                                 // 1FFFE8
    PageDescriptor_10e4350* freeDescriptors;                      // 1FFFF0
    std::uint16_t           freePages;                            // 1FFFF8
    std::uint16_t           usedPages;                            // 1FFFFA
    bool                    locked;                               // 1FFFFC
};
static_assert(sizeof(PageBlock_10e4350) == 0x200000, "PageBlock_10e4350 size");

// What the code uses of the page allocator: the reserved range and the list of committed blocks.
struct PageAllocator_10e4350
{
    std::uint8_t       unk00[0x90];     // 00
    PageBlock_10e4350* bottom;          // 90
    PageBlock_10e4350* top;             // 98
    std::uint64_t      reservedSize;    // A0
    PageBlock_10e4350* blocks;          // A8
    PageBlock_10e4350* current;         // B0
    std::uint32_t      blockCount;      // B8
    std::uint32_t      freePages;       // BC
    std::uint32_t      reservedPages;   // C0
    std::uint32_t      committedBytes;  // C4

    // Takes one page: from a block with free pages, or, when there are none and growing is asked for, from a newly committed block.
    // Stores the page address and returns its record, or returns null without storing when no block is available.
    PageDescriptor_10e4350* Function10e4350(void** page, bool grow);
};
static_assert(offsetof(PageAllocator_10e4350, committedBytes) == 0xc4, "PageAllocator_10e4350::committedBytes offset");
