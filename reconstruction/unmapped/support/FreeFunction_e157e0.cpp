// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe157e0 Objecte157e0::~Objecte157e0
// CI hash: 0xe157e0 ??_GObjecte157e0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_e157e0.h"

static inline void FreeBuffer(void* a_block)
{
    if (a_block) {
        g_globalHeap->Free(a_block);
    }
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Objecte157e0::Objecte157e0()
{
}
