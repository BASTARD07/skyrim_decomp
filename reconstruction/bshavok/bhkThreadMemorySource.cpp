// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e4220 bhkThreadMemorySource::sub_140E39380
// Adapted bodies: none
#include "bhkThreadMemorySource.h"

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);

namespace
{
constexpr std::uintptr_t kRegionAlign = 0x40000u;
constexpr std::uintptr_t kRegionMask = ~(kRegionAlign - 1u);
constexpr std::uintptr_t kStartOffset = 0x40u;
constexpr std::uintptr_t kBodyOffset = 0x20u;
constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFFull;
constexpr std::uint64_t kDecommittedFlag = 0x2000000000000000ull;
constexpr unsigned long kMemDecommit = 0x4000ul;
}

// Decommits any full 256 KiB aligned interior range of the block's body and marks its header flag.
void bhkThreadMemorySource::sub_140E39380(MemoryBlock10e4220* a_block)
{
    const std::uintptr_t base = reinterpret_cast<std::uintptr_t>(a_block);
    const std::uintptr_t alignedStart = (base + kStartOffset + kRegionAlign - 1u) & kRegionMask;
    const std::uint64_t size = a_block->header & kSizeMask;
    const std::uintptr_t alignedEnd = (base + kBodyOffset + size) & kRegionMask;
    if (alignedStart < alignedEnd) {
        VirtualFree(reinterpret_cast<void*>(alignedStart), alignedEnd - alignedStart, kMemDecommit);
        a_block->header |= kDecommittedFlag;
    }
}
