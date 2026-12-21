// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x870110 Function870110
// Adapted bodies: none
#include "FreeFunction_870110.h"

// Scans items strictly after a_startIndex and returns the first index whose Check() returns non-zero, or -1.
std::int32_t Function870110(void* /*a_context*/, const ArrayHolder870110* a_holder, std::uint32_t a_startIndex)
{
    std::int32_t result = -1;
    for (std::uint32_t i = a_startIndex + 1; i < a_holder->count; ++i) {
        if (a_holder->items[i]->Check()) {
            result = static_cast<std::int32_t>(i);
            break;
        }
    }
    return result;
}
