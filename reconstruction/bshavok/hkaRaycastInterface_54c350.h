// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRaycastInterface, CachedRaycastData: EXE_RTTI; each function is in slot 0 of the vftable of its class. The other virtual functions are left out
// unk08: GUESS(low)
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSizedBlock.h"

class hkaRaycastInterface
{
public:
    virtual ~hkaRaycastInterface();

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }
};
static_assert(sizeof(hkaRaycastInterface) == 0x8, "the size the deleting destructor frees");

class CachedRaycastData : public hkaRaycastInterface
{
public:
    CachedRaycastData();
    ~CachedRaycastData() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(CachedRaycastData) == 0x38, "the size the deleting destructor frees");
