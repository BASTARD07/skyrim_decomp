// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona74e00, Contexta74e00, ImportGeta74e00, ImportFlushA74e00, unk00, marker70, unk71, size88, cap90, ctx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Contexta74e00
{
    std::uint8_t unk00[0x70];  // 00
    std::uint8_t marker70;     // 70
    std::uint8_t unk71[0x17];  // 71
    std::uint64_t size88;      // 88
    std::uint64_t cap90;       // 90
};
static_assert(offsetof(Contexta74e00, marker70) == 0x70, "Contexta74e00::marker70 offset");
static_assert(offsetof(Contexta74e00, size88) == 0x88, "Contexta74e00::size88 offset");
static_assert(offsetof(Contexta74e00, cap90) == 0x90, "Contexta74e00::cap90 offset");

extern "C" __declspec(dllimport) void* __cdecl ImportGeta74e00();
extern "C" __declspec(dllimport) void __cdecl ImportFlusha74e00(
    Contexta74e00* ctx,
    std::uint64_t arg2,
    std::uint64_t arg3,
    std::uint64_t arg4);

void Functiona74e00(Contexta74e00* ctx);  // compared: 0xa74e00
