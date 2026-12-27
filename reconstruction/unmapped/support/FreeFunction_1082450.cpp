// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x1082450 Function1082450
// Adapted bodies: none
#include "FreeFunction_1082450.h"

namespace
{
    extern "C" void __fastcall Helper_15a97ec(void* a_dst, const void* a_src, std::uint32_t a_size);  // 0x15a97ec
}

void* Function1082450(const void* a_src)
{
    char buf[0xC710];
    Helper_15a97ec(buf, a_src, sizeof(buf));
    return buf;
}
