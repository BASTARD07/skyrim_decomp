// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5adb30 (unmapped/support/Owner5adb30_5adb30): source copied, the class names and the called function replaced.
// 0x6410e0 Owner6410e0::Function6410e0
// CI hash: 0x6410e0 ?Function6410e0@Owner6410e0@@QEAAXII@Z
// Adapted bodies: none.
#include "Owner6410e0_6410e0.h"

// Calls the helper on a run of consecutive elements, starting at the given index.
void Owner6410e0::Function6410e0(std::uint32_t a_index, std::uint32_t a_count)
{
    std::uint8_t* element = items + a_index * kElementSize6410e0;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        Callee6410e0(element);
        element += kElementSize6410e0;
    }
}
