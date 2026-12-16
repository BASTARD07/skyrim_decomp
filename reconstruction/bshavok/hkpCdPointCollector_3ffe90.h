// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdPointCollector: EXE_RTTI; the function is in slot 0 of its vftable
// earlyOutDistance, pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the other virtual functions are left out
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSizedBlock.h"

class hkpCdPointCollector
{
public:
    hkpCdPointCollector();
    virtual ~hkpCdPointCollector() {}  // compared: 0x3ffe90 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    float earlyOutDistance;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(hkpCdPointCollector) == 0x10, "the size the deleting destructor frees");
