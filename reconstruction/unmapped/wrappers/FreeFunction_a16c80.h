// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona16c80, Hosta16c80, ptr10, val18, unk00, Callee3d8610: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta16c80
{
    std::uint8_t unk00[0x10];
    void* ptr10;
    std::uint32_t val18;
};
static_assert(offsetof(Hosta16c80, ptr10) == 0x10, "ptr offset");
static_assert(offsetof(Hosta16c80, val18) == 0x18, "val offset");

std::uint32_t Callee3d8610(void* a_target, std::uint32_t a_value);

// Forwards a non-null host pointer member and 32-bit field to the callee, or returns zero.
std::uint32_t Functiona16c80(void* a_unused0, void* a_unused1, const Hosta16c80* a_host);
