// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5597c0, Inner5597c0, Obj5597c0, unk00, field20, ptr30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner5597c0 {
    std::uint8_t unk00[0x20];
    std::uint8_t field20;      // 20
};
static_assert(offsetof(Inner5597c0, field20) == 0x20, "Inner5597c0::field20");

struct Obj5597c0 {
    std::uint8_t unk00[0x30];
    Inner5597c0* ptr30;        // 30
};
static_assert(offsetof(Obj5597c0, ptr30) == 0x30, "Obj5597c0::ptr30");

bool Function5597c0(const Obj5597c0* a_self, void** a_out);  // compared: 0x5597c0
