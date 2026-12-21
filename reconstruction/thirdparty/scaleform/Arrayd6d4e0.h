// Source exposure: mixed (CommonLibSSE-NG declarations, also in the included ScaleformArrayStorage.h; local binary analysis of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd98f60 (thirdparty/scaleform/Arrayd98f60): source copied, names replaced by placeholders.
// Adapted bodies: none in this header.
// Arrayd6d4e0, Elementd6d4e0, unk00: GUESS(low) STANDIN
// GArrayDataBase::Reserve, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); method and parameter names reused in Arrayd6d4e0::Reserve
// GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::SetCapacity, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Alloc, AllocDesc_e81170, data, g_globalHeapcff340, Realloc: GUESS(low); declared in the included header
// ScaleformArrayStorage: GUESS(low) STANDIN; declared in the included header
#pragma once
#include <cstdint>
#include "ScaleformArrayStorage.h"

struct Elementd6d4e0
{
    std::uint8_t unk00[0x10];  // 00
};

static_assert(sizeof(Elementd6d4e0) == 0x10, "element size");

struct Arrayd6d4e0 : ScaleformArrayStorage
{
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);
};
