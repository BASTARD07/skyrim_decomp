// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1289b60 Function1289b60
// Adapted bodies: none
#include "FreeFunction_1289b60.h"

// Invokes Function10d6a0 on field08 for each entry in [a_begin, a_end).
void Function1289b60(void* /*a_ctx*/, Entry1289b60* a_begin, Entry1289b60* a_end)
{
    for (Entry1289b60* it = a_begin; it != a_end; ++it) {
        Function10d6a0(&it->field08);
    }
}
