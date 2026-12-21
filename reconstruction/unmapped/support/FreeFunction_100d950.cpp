// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100d950 Function100d950
// Adapted bodies: none
#include "FreeFunction_100d950.h"

// Computes the smaller of 0xFFFF / (3 * unk158) and 0xFFFF / unk15A.
std::uint32_t Function100d950(void* a_unused, const Data100d950* a_data)
{
    (void)a_unused;
    const std::uint32_t first = 0xFFFFu / (static_cast<std::uint32_t>(a_data->unk158) * 3u);
    const std::uint32_t second = 0xFFFFu / static_cast<std::uint32_t>(a_data->unk15A);
    return (second < first) ? second : first;
}
