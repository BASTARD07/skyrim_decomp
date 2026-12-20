// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5adb30 (unmapped/support/Owner5adb30_5adb30): source copied, the class names and the called function replaced.
// 0x6410a0 Owner6410a0::Function6410a0
// CI hash: 0x6410a0 ?Function6410a0@Owner6410a0@@QEAAXII@Z
// Adapted bodies: none.
#include "Owner6410a0_6410a0.h"

// Calls the helper on a run of consecutive elements, starting at the given index.
void Owner6410a0::Function6410a0(std::uint32_t a_index, std::uint32_t a_count)
{
    Element6410a0* element = items + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        Callee6410a0(element);
        ++element;
    }
}