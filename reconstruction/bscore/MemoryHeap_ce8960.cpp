// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce8960 MemoryHeap::sub_140C0B880
// Adapted bodies: none
#include "MemoryHeap_ce8960.h"

void MemoryHeap::sub_140C0B880(void* a_block)
{
    if (a_block == nullptr) {
        return;
    }

    CriticalSectionLocker guard(&criticalSection);
    const std::uint64_t* const header = reinterpret_cast<const std::uint64_t*>(
        reinterpret_cast<const char*>(a_block) - 0x20);
    const std::uint64_t blockSize = ((*header & 0x1FFFFFFFFFFFFFFFULL) + 0xF) & ~0xFULL;
    blockMemAllocated -= blockSize + 0x20;
    sub_140C0F4F0(header);
}
