// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcecb60 MemoryHeap::sub_140C0F090
// Adapted bodies: none known. The origin check reports CriticalSectionGuard::CriticalSectionGuard as similar to momusdigital/fnv_decomp@2b07cb3 src/staging/blk_009e0000_o2.cpp:7610 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/staging/blk_009e0000_o2.cpp:7610 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/staging/blk_009e0000_o2.cpp:7527 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CriticalSectionGuard: GUESS(low); local EH scoped lock written from listing shape
#include "MemoryHeap_cecb60.h"

namespace
{
struct CriticalSectionGuard
{
    CRITICAL_SECTION_9c93bfc5* section;

    explicit CriticalSectionGuard(CRITICAL_SECTION_9c93bfc5* a_section)
        : section(a_section)
    {
        EnterCriticalSection(section);
    }

    ~CriticalSectionGuard()
    {
        if (section) {
            LeaveCriticalSection(section);
        }
    }
};
}  // namespace

void MemoryHeap::sub_140C0F090(void* a_ptr)
{
    if (a_ptr == nullptr) {
        return;
    }

    CriticalSectionGuard guard(&criticalSection.criticalSection);

    auto* block = reinterpret_cast<HeapBlock*>(static_cast<char*>(a_ptr) - 0x20);
    std::uint64_t size = block->memSize & 0x1FFFFFFFFFFFFFFFULL;
    size = (size + 0x0F) & ~0x0FULL;
    blockMemAllocated -= (0x20 + size);

    FuncCed080(block);
    FuncCecd00(block);
}
