// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: PageAllocator_10e4350::Function10e4350.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e4350 PageAllocator_10e4350::Function10e4350
// CI hash: 0x10e4350 ?Function10e4350@PageAllocator_10e4350@@QEAAPEAUPageDescriptor_10e4350@@PEAPEAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_4_o2.cpp:77
// Adapted bodies: PageAllocator_10e4350::Function10e4350, from src/f4staging/f4blk_141e20000_4_o2.cpp (0x141e24230) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PageAllocator_10e4350.h"

namespace
{
constexpr unsigned long kMemCommit = 0x1000;   // Windows: commit the pages
constexpr unsigned long kPageReadWrite = 0x4;  // Windows: the pages can be read and written
}  // namespace

// Takes one page: from a block with free pages, or, when there are none and growing is asked for, from a newly committed block.
// Stores the page address and returns its record, or returns null without storing when no block is available.
PageDescriptor_10e4350* PageAllocator_10e4350::Function10e4350(void** page, bool grow)
{
    PageDescriptor_10e4350* result = 0;
    PageBlock_10e4350* block = 0;
    if (freePages != 0) {
        block = current;
        if (!block) {
            PageBlock_10e4350* head = blocks;
            block = head;
            for (PageBlock_10e4350* candidate = head->next; candidate != head; candidate = candidate->next) {
                const std::uint16_t count = candidate->freePages;
                if (count == 0) {
                    break;
                }
                const std::uint16_t best = block->freePages;
                if (count < best || (count == best && candidate > block)) {
                    block = candidate;
                }
            }
        }
    } else if (grow) {
        PageBlock_10e4350* const newBlock = top - 1;
        if (newBlock >= bottom) {
            if (VirtualAlloc(newBlock, sizeof(PageBlock_10e4350), kMemCommit, kPageReadWrite)) {
                block = newBlock;
                top = block;
                if (blocks) {
                    block->next = blocks;
                    block->prev = blocks->prev;
                    blocks->prev->next = block;
                    blocks->prev = block;
                } else {
                    block->prev = block;
                    block->next = block;
                }
                blocks = block;
                block->freeDescriptors = 0;
                block->usedPages = 0;
                block->freePages = PageBlock_10e4350::kPagesPerBlock;
                block->locked = false;
                committedBytes += sizeof(PageBlock_10e4350);
                freePages += PageBlock_10e4350::kPagesPerBlock;
            }
        }
    }
    if (block) {
        PageDescriptor_10e4350* descriptor = block->freeDescriptors;
        if (descriptor) {
            *page = block->pages + ((descriptor - block->descriptors) << PageBlock_10e4350::kPageShift);
            block->freeDescriptors = descriptor->next;
        } else {
            *page = block->pages + (block->usedPages << PageBlock_10e4350::kPageShift);
            descriptor = &block->descriptors[block->usedPages];
            ++block->usedPages;
        }
        if (--block->freePages != 0) {
            --freePages;
            current = block;
        } else if (blocks) {
            PageBlock_10e4350* next = block->next;
            if (next == block) {
                --freePages;
                current = 0;
            } else {
                if (block == current) {
                    current = 0;
                }
                if (block == blocks) {
                    blocks = next;
                }
                next->prev = block->prev;
                block->prev->next = next;
                block->next = blocks;
                block->prev = blocks->prev;
                blocks->prev->next = block;
                blocks->prev = block;
                --freePages;
            }
        } else {
            block->next = block;
            block->prev = block;
            --freePages;
            blocks = block;
        }
        result = descriptor;
    }
    return result;
}
