// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7aca60 Function7aca60
// Adapted bodies: none
#include "FreeFunction_7aca60.h"

// Assigns a_src to a_dst while retaining the new target and deleting the old one if its count hits zero.
RefPtr7aca60* Function7aca60(RefPtr7aca60* a_dst, const RefPtr7aca60* a_src)
{
    RefObj7aca60* next = a_src->ptr;
    if (next != a_dst->ptr) {
        RefObj7aca60* prev = a_dst->ptr;
        if (next != nullptr) {
            next->AddRef();
        }
        a_dst->ptr = next;
        if (prev != nullptr && prev->Release() == 0) {
            delete prev;
        }
    }
    return a_dst;
}
