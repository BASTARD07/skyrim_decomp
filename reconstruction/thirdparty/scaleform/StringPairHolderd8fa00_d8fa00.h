// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// StringPairHolderd8fa00, StringPairHolderd8fa00::Cleanupd8fa00, TaggedStringData, TaggedStringData::refCount, marker, firstString, secondString, unknown08, ReleaseTaggedString: GUESS(low) STANDIN; the real owner is not known
// unknown00: GUESS(low)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscaleform/GMemoryHeap_3275ae0.h
// g_globalHeap3275ae0: GUESS(low); through bsscaleform/GMemoryHeap_3275ae0.h
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"
#include <cstdint>

// The block a tagged string pointer leads to; the low two bits of the pointer are tags.
struct TaggedStringData
{
    std::uint64_t unknown00;
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
};

class StringPairHolderd8fa00
{
public:
    // Drops both string references and marks the holder as cleared.
    void Cleanupd8fa00();

    std::int64_t  marker;
    std::uint64_t unknown08;
    std::uint64_t firstString;
    std::uint64_t secondString;
};
static_assert(sizeof(StringPairHolderd8fa00) == 0x20, "string holder size");
