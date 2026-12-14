// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: storage fields from matched 0xd36d40 (thirdparty/scaleform/Arrayd36d40.h). The policy accessors are folded in here. The original policy type is unknown.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScaleformArrayStorage::NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity and SetCapacity are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// ScaleformArrayStorage: GUESS(low) STANDIN
// GArrayDataBase::data, GArrayDataBase::size, GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); field and parameter names reused in ScaleformArrayStorage
// GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); methods adapted in ScaleformArrayStorage
#pragma once

#include <cstddef>
#include <cstdint>

// Storage of a growable Scaleform array of raw bytes: data pointer, element count and the capacity word.
struct ScaleformArrayStorage
{
    // Returns false: the capacity may shrink.
    bool NeverShrinking() const { return false; }

    // Returns 0.
    std::uint64_t GetMinCapacity() const { return 0; }

    // Returns 4.
    std::uint64_t GetGranularity() const { return 4; }

    // Returns the capacity.
    std::uint64_t GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(std::uint64_t a_capacity) { capacity = a_capacity; }

    char* data;                // 00
    std::uint64_t size;        // 08
    std::uint64_t capacity;    // 10
};
static_assert(offsetof(ScaleformArrayStorage, size) == 0x08, "size offset");
static_assert(offsetof(ScaleformArrayStorage, capacity) == 0x10, "capacity offset");
