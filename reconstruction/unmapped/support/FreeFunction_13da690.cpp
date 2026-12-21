// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13da690 Function13da690
// Adapted bodies: none
#include "FreeFunction_13da690.h"

// Computes the padded base64 output length for an input of a_len bytes.
std::size_t Function13da690(std::size_t a_len)
{
    const std::size_t rem = a_len % 3;
    const std::size_t pad = (rem == 0) ? 0 : (3 - rem);
    return ((a_len + pad) / 3) * 4;
}
