// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdPointCollector, hkpFixedBufferCdPointCollector, hkpClosestCdPointCollector: EXE_RTTI; each function is in slot 0 of the vftable of its class. The other virtual functions are left out
// earlyOutDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, unk10: GUESS(low)
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSizedBlock.h"

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    float earlyOutDistance;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(hkpCdPointCollector) == 0x10, "the size the deleting destructor frees");

class hkpFixedBufferCdPointCollector : public hkpCdPointCollector
{
public:
    hkpFixedBufferCdPointCollector();
    ~hkpFixedBufferCdPointCollector() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(hkpFixedBufferCdPointCollector) == 0x20, "the size the deleting destructor frees");

class hkpClosestCdPointCollector : public hkpCdPointCollector
{
public:
    hkpClosestCdPointCollector();
    ~hkpClosestCdPointCollector() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(hkpClosestCdPointCollector) == 0x60, "the size the deleting destructor frees");
