// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpClosestCdPointCollector, hkpCdPointCollector: EXE_RTTI; the function is in slot 0 of its vftable
// unk10: GUESS(low)
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdPointCollector_3ffe90.h"

class hkpClosestCdPointCollector : public hkpCdPointCollector
{
public:
    hkpClosestCdPointCollector();
    ~hkpClosestCdPointCollector() override {}  // compared: 0x86d670 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk10[0x50];  // 10
};
static_assert(sizeof(hkpClosestCdPointCollector) == 0x60, "the size the deleting destructor frees");
