// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CachedRaycastData, hkaRaycastInterface: EXE_RTTI; the function is in slot 0 of its vftable
// unk08: GUESS(low)
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaRaycastInterface_54c350.h"

class CachedRaycastData : public hkaRaycastInterface
{
public:
    CachedRaycastData();
    ~CachedRaycastData() override {}  // compared: 0x54c2e0 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(CachedRaycastData) == 0x38, "the size the deleting destructor frees");
