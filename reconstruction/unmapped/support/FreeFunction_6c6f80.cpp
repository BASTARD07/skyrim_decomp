// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c6f80 Function6c6f80
#include "FreeFunction_6c6f80.h"

// Sets or clears bit 0x200 at offset 0xCC when the value crosses zero based on current and delta.
void Function6c6f80(Flags_6c6f80* a_obj, float a_unused, float a_current, float a_delta)
{
    (void)a_unused;
    if (a_current == 0.0f && a_delta > 0.0f) {
        a_obj->flagsCC |= 0x200u;
    } else if (a_current > 0.0f && (a_current + a_delta) <= 0.0f) {
        a_obj->flagsCC &= ~0x200u;
    }
}
