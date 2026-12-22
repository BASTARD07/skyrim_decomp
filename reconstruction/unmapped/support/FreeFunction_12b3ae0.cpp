// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b3ae0 Function12b3ae0
// CI hash: 0x12b3ae0 ?Function12b3ae0@@YAMPEBUProgress12b3ae0@@@Z
// Adapted bodies: none.
#include "FreeFunction_12b3ae0.h"

// Cap partial progress and return zero for an empty total.
float Function12b3ae0(const Progress12b3ae0* progress)
{
    const auto total = progress->total;
    if (total) {
        const auto current = progress->current;
        if (current < total) {
            const float fraction = static_cast<float>(current) / static_cast<float>(total);
            return fraction < limit12b3ae0 ? fraction : limit12b3ae0;
        }
        return 1.0f;
    }
    return 0.0f;
}
