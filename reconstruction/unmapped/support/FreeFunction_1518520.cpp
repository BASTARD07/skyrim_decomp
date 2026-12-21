// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0x1518520 Function1518520
// Adapted bodies: none
#include "FreeFunction_1518520.h"

static constexpr std::uint8_t kExpectedKind = 6;
static constexpr std::uint32_t kFlagBit = 1U << 9;

// Sets or clears bit 9 of flags when kind equals 6 and the bit differs from enable.
std::int32_t Function1518520(FlagState1518520* obj, bool enable)
{
    if (obj->kind == kExpectedKind) {
        const bool current = ((obj->flags >> 9) & 1U) != 0;
        if (current != enable) {
            if (enable) {
                obj->flags |= kFlagBit;
            } else {
                obj->flags &= ~kFlagBit;
            }
        }
    }
    return 1;
}
