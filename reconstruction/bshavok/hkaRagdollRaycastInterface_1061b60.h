// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaRagdollRaycastInterface: EXE_RTTI; the function is in slot 0 of its vftable
// a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSizedBlock.h"

class hkaRagdollRaycastInterface
{
public:
    hkaRagdollRaycastInterface();
    virtual ~hkaRagdollRaycastInterface() {}  // compared: 0x1061b60 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }
};
static_assert(sizeof(hkaRagdollRaycastInterface) == 0x8, "the size the deleting destructor frees");
