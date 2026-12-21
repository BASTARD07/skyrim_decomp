// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondf2210, Handlerdf2210, Subdf2210, Objdf2210, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk00, handler10, arg18, ctx20, self28, sub28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handlerdf2210 {
    virtual void Slot00() = 0;          // 00
    virtual void Slot01() = 0;          // 08
    virtual void Slot02() = 0;          // 10
    virtual void Slot03() = 0;          // 18
    virtual void Slot04() = 0;          // 20
    virtual void Slot05(void* a_ctx) = 0;  // 28
    virtual void Slot06(void* a_arg) = 0;  // 30
};

struct Subdf2210 {
    std::uint8_t   unk00[0x10];
    Handlerdf2210* handler10;   // 10
    void*          arg18;       // 18
    std::uint64_t  ctx20;       // 20
    Subdf2210*     self28;      // 28
};
static_assert(offsetof(Subdf2210, handler10) == 0x10, "Subdf2210::handler10");
static_assert(offsetof(Subdf2210, arg18) == 0x18, "Subdf2210::arg18");
static_assert(offsetof(Subdf2210, ctx20) == 0x20, "Subdf2210::ctx20");
static_assert(offsetof(Subdf2210, self28) == 0x28, "Subdf2210::self28");

struct Objdf2210 {
    std::uint8_t unk00[0x28];
    Subdf2210*   sub28;        // 28
};
static_assert(offsetof(Objdf2210, sub28) == 0x28, "Objdf2210::sub28");

void Functiondf2210(Objdf2210* a_self, void* a_arg);  // compared: 0xdf2210
