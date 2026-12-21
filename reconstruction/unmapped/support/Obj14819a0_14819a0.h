// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14819a0, Ops14819a0, field00, field08, ops, unk00, close: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14819a0;

struct Ops14819a0 {
    std::uint8_t unk00[0x48];
    void         (*close)(Obj14819a0*);  // 48
};
static_assert(offsetof(Ops14819a0, close) == 0x48, "Ops14819a0::close");

struct Obj14819a0 {
    std::int64_t field00;  // 00
    std::int64_t field08;  // 08
    Ops14819a0*  ops;      // 10

    ~Obj14819a0();  // compared: 0x14819a0
};
static_assert(offsetof(Obj14819a0, field00) == 0x0, "Obj14819a0::field00");
static_assert(offsetof(Obj14819a0, field08) == 0x8, "Obj14819a0::field08");
static_assert(offsetof(Obj14819a0, ops) == 0x10, "Obj14819a0::ops");
