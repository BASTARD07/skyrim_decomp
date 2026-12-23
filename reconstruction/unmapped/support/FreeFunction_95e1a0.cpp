// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x95e1a0 Function95e1a0
// Adapted bodies: none.

#include "FreeFunction_95e1a0.h"

// Fetches pending items from g_src1_95e1a0 and applies them to g_src2_95e1a0 when the system utility reports ready.
void Function95e1a0()
{
    if (IsReady_95e1a0(GetSystemUtil_95e1a0())) {
        Arr_95e1a0 items;
        if (FetchItems_95e1a0(g_src1_95e1a0, &items)) {
            ApplyItems_95e1a0(g_src2_95e1a0, &items);
        }
    }
}
