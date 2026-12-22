// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4a2380, Inner4a2380, Clearer4a2380, Sub4a2380, Obj4a2380, Clear3ae600, ptr00, unk08, clearer, inner10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner4a2380
{
    ~Inner4a2380();  // external: 0x3ae560
};

struct Clearer4a2380
{
    void Clear3ae600(std::uint32_t a_flag);  // external: 0x3ae600

    // noexcept(false): the target's exception data has a matching zero-unwind-state FuncInfo and
    // ip_to_state entry covering the clear call inside a noexcept frame.
    ~Clearer4a2380() noexcept(false)
    {
        Clear3ae600(0u);
    }
};

struct Sub4a2380 : public Inner4a2380
{
    Clearer4a2380 clearer;
};

struct Obj4a2380
{
    std::uint64_t ptr00;      // 00
    std::uint8_t unk08[0x8];  // 08
    Sub4a2380 inner10;        // 10
};
static_assert(offsetof(Obj4a2380, inner10) == 0x10, "Obj4a2380::inner10 offset");

// noexcept: the target's unwind and exception data record __CxxFrameHandler3 with a matching
// FuncInfo and ip_to_state entry for this function.
void Function4a2380(Obj4a2380* a_obj) noexcept;  // compared: 0x4a2380
