// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x405090 Function405090
// Adapted bodies: none
// Function405090, Embed_405090, Sub_405090, Inner_405090, Outer_405090, g_lut_405090: GUESS(low) STANDIN
#include "FreeFunction_405090.h"

// Looks up a float factor from g_lut_405090 using bits 8..12 of the embedded flags, or returns 1.0f if outer or inner is null.
float Function405090(const Outer_405090* outer) {
    if (outer != nullptr && outer->inner != nullptr) {
        Sub_405090* sub = outer->inner->sub;
        Embed_405090* embed = sub ? &sub->embed : nullptr;
        std::uint32_t flags = 0u;
        if (sub && embed) {
            flags = embed->flags;
        }
        return g_lut_405090[(flags >> 8) & 0x1Fu];
    }
    return 1.0f;
}
