// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7bddd0 HandleTimers7bddd0::Update
// Adapted bodies: none
#include "HandleTimers7bddd0_7bddd0.h"

// Nothing is cleared when the current handle names no reference.
void HandleTimers7bddd0::Update(void* a_first, void* a_second)
{
    const RefPtr17ebe0 reference(current);
    if (reference && count > 0) {
        const std::uint32_t last = count;
        for (std::uint32_t i = 0; i < last; ++i) {
            const std::uint32_t handle = entries[i].handle.handle;
            if (handle == current.handle) {
                entries[i].unk08 = 0;
            }
        }
    }
    Update7bdea0(a_first, a_second);
}
