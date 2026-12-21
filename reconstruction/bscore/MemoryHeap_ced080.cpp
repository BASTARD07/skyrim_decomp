// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xced080 MemoryHeap::sub_140C0F4F0
// Adapted bodies: none
#include "MemoryHeap_ced080.h"

#include <intrin.h>

// Func_140CED2F0: GUESS(low); callee prototype read from the listing
void Func_140CED2F0(void* a_tree);

// HeapBlockView: GUESS(low); local stand-in view of HeapBlock, FreeOrUsed read as a pointer word
struct HeapBlockView
{
    std::uint64_t memSize;          // 00
    HeapBlock* previous;            // 08
    HeapBlockView* freeOrUsedPtr;   // 10
    HeapBlockView* nextFree;        // 18
};
static_assert(offsetof(HeapBlockView, freeOrUsedPtr) == 0x10, "freeOrUsedPtr offset");
static_assert(offsetof(HeapBlockView, nextFree) == 0x18, "nextFree offset");

void MemoryHeap::sub_140C0F4F0(HeapBlock* a_block)
{
    HeapBlockView* block = reinterpret_cast<HeapBlockView*>(a_block);
    block->memSize |= 0x4000000000000000ULL;
    std::uint64_t size = block->memSize & 0x1FFFFFFFFFFFFFFFULL;
    block->nextFree = nullptr;
    block->freeOrUsedPtr = nullptr;
    std::uint64_t computed = (size + 15) >> 4;
    std::uint64_t idx = computed > 1 ? computed : 1;
    --idx;
    if (idx < 32) {
        HeapBlockView* entry = reinterpret_cast<HeapBlockView*>(smallFreeLists[idx]);
        if (entry) {
            block->nextFree = entry;
            HeapBlockView* next = entry->freeOrUsedPtr;
            block->freeOrUsedPtr = next;
            if (next)
                next->nextFree = block;
            entry->freeOrUsedPtr = block;
        }
        smallFreeLists[idx] = a_block;
        ++numFreeBlocks;
        return;
    }
    unsigned long pos = 0;
    // Find the index of the highest set bit of the rounded block size.
    _BitScanReverse64(&pos, (size + 1023) >> 10);
    std::uint64_t slot = static_cast<std::uint64_t>(pos) + 0x35;
    Func_140CED2F0(reinterpret_cast<char*>(this) + slot * 8);
    ++numFreeBlocks;
}
