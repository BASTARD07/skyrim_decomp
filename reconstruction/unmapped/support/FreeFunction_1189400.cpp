// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1189400 Function1189400
// Adapted bodies: none
#include "FreeFunction_1189400.h"

// Returns 1 when field0C is at most 1 and field08 * field04 does not exceed g_threshold1189400, else 3.
std::uint32_t Function1189400(void* a_unused, const Data1189400* a_data)
{
    (void)a_unused;
    if (a_data->field0C > 1u || (a_data->field08 * a_data->field04) > g_threshold1189400) {
        return 3u;
    }
    return 1u;
}
