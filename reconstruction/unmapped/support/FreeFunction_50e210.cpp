// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of matched 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x50e210 Function50e210
// CI hash: 0x50e210 ?Function50e210@@YAXPEAUPool50e210@@PEAUEntry50e210@@@Z
#include "FreeFunction_50e210.h"
#include <intrin.h>

// guess: returns a pooled entry to the lock-free free list.
void Function50e210(Pool50e210* a_this, Entry50e210* a_entry)
{
    if (a_entry == nullptr) {
        return;
    }
    if (a_entry < a_this->entries || a_entry >= &a_this->entries[1024]) {
        return;
    }

    Functioneb1100(&a_entry->unk10);

    std::uint32_t spinCount = 0;
    // atomic index increment into free-list ring
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_this->freeIndex, 1));
    // atomic compare-exchange publishes returned entry pointer
    while (_InterlockedCompareExchangePointer(&a_this->freeList[slot], a_entry, nullptr) != nullptr) {
        if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // memory fence publishes slot store before return
    _mm_mfence();
}
