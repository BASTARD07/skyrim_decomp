// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpFixedBufferCdPointCollector, hkpCdPointCollector: EXE_RTTI; the function is in slot 0 of its vftable
// unk10: GUESS(low)
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdPointCollector_3ffe90.h"

class hkpFixedBufferCdPointCollector : public hkpCdPointCollector
{
public:
    hkpFixedBufferCdPointCollector();
    ~hkpFixedBufferCdPointCollector() override {}  // compared: 0x7e9ce0 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(hkpFixedBufferCdPointCollector) == 0x20, "the size the deleting destructor frees");
