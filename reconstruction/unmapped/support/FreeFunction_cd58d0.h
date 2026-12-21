// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncd58d0, Objcd58d0, unk00, arg60, unk64, callback, unk98, ctx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objcd58d0 {
    std::uint8_t  unk00[0x60];
    std::uint32_t arg60;                      // 60
    std::uint8_t  unk64[0x2C];
    void          (*callback)(void*, std::uint32_t);  // 90
    std::uint8_t  unk98[0x08];
    void*         ctx;                        // A0
};
static_assert(offsetof(Objcd58d0, arg60) == 0x60, "Objcd58d0::arg60");
static_assert(offsetof(Objcd58d0, callback) == 0x90, "Objcd58d0::callback");
static_assert(offsetof(Objcd58d0, ctx) == 0xA0, "Objcd58d0::ctx");

void Functioncd58d0(Objcd58d0* a_self);  // compared: 0xcd58d0
