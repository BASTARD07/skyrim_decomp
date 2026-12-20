// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5adb30 (unmapped/support/Owner5adb30_5adb30): source copied, the class names and the called function replaced.
// 0x5adbb0 Owner5adbb0::Function5adbb0
// CI hash: 0x5adbb0 ?Function5adbb0@Owner5adbb0@@QEAAXII@Z
// Adapted bodies: none.
#include "Owner5adbb0_5adbb0.h"

// Calls the helper on a run of consecutive elements, starting at the given index.
void Owner5adbb0::Function5adbb0(std::uint32_t a_index, std::uint32_t a_count)
{
    Element5adbb0* element = items + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        Callee5adbb0(element);
        ++element;
    }
}