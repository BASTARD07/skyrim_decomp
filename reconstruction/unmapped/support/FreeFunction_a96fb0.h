// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functiona96fb0, ContextA96fb0, InnerContextA96fb0, FreeCallbackA96fb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InnerContextA96fb0
{
    std::uint8_t unk00[0x38];  // 00
    void* unk38;               // 38
};
static_assert(offsetof(InnerContextA96fb0, unk38) == 0x38, "InnerContextA96fb0::unk38 offset");

using FreeCallbackA96fb0 = void (*)(void* userData, void* ptr);

struct ContextA96fb0
{
    std::uint8_t unk00[0x28];   // 00
    InnerContextA96fb0* unk28;  // 28
    std::uint8_t unk30[0x08];   // 30
    FreeCallbackA96fb0 unk38;   // 38
    void* unk40;                // 40
};
static_assert(offsetof(ContextA96fb0, unk28) == 0x28, "ContextA96fb0::unk28 offset");
static_assert(offsetof(ContextA96fb0, unk38) == 0x38, "ContextA96fb0::unk38 offset");
static_assert(offsetof(ContextA96fb0, unk40) == 0x40, "ContextA96fb0::unk40 offset");

int Functiona96fb0(ContextA96fb0* ctx);  // compared: 0xa96fb0
