// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdBodyPairCollector: EXE_RTTI; the function is in slot 0 of its vftable
// unk08: GUESS(low); the other virtual functions are left out
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSizedBlock.h"

class hkpCdBodyPairCollector
{
public:
    hkpCdBodyPairCollector();
    virtual ~hkpCdBodyPairCollector() {}  // compared: 0x408b50 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkpCdBodyPairCollector) == 0x10, "the size the deleting destructor frees");
