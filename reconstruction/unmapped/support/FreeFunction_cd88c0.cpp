// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd88c0 Functioncd88c0
// Adapted bodies: none
#include "FreeFunction_cd88c0.h"

void* Functioncd88c0(std::uint32_t a_index)
{
    return (g_tablecd88c0.GetEntries()[a_index].key != nullptr
            && g_tablecd88c0.GetEntries()[a_index].value != nullptr)
        ? g_tablecd88c0.GetEntries()[a_index].value
        : nullptr;
}
