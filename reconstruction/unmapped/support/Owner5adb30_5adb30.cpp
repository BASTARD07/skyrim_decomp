// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x5adb30 Owner5adb30::Function5adb30
// CI hash: 0x5adb30 ?Function5adb30@Owner5adb30@@QEAAXII@Z
// Adapted bodies: none.
#include "Owner5adb30_5adb30.h"

// Calls the helper on a run of consecutive elements, starting at the given index.
void Owner5adb30::Function5adb30(std::uint32_t a_index, std::uint32_t a_count)
{
    Element5adb30* element = items + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        Callee5adb30(element);
        ++element;
    }
}