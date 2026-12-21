// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5597c0 Function5597c0
// Adapted bodies: none
#include "FreeFunction_5597c0.h"

// Extract the offset subobject pointer when both self and its target are present.
bool Function5597c0(const Obj5597c0* a_self, void** a_out)
{
    if (a_self) {
        Inner5597c0* inner = a_self->ptr30;
        void* target = inner ? &inner->field20 : nullptr;
        *a_out = target;
        return target != nullptr;
    }
    return false;
}
