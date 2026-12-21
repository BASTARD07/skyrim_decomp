// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x620690 Function620690
#include "FreeFunction_620690.h"

// Reads one byte from a three-byte record table.
std::uint8_t Function620690(int index)
{
    return g_TinyTable620690[static_cast<std::int64_t>(index) * 3];
}
