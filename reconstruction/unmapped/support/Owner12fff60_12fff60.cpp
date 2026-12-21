// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x12fff60 Owner12fff60::Owner12fff60
// CI hash: 0x12fff60 ??0Owner12fff60@@QEAA@I@Z
// Adapted bodies: none.
#include "Owner12fff60_12fff60.h"

// Starts with an empty text and formats the value into it.
Owner12fff60::Owner12fff60(std::uint32_t a_value) : unk18(0), flag(false)
{
    buffer.Clear();
    Function1301390(g_format1b58508, a_value);
}
