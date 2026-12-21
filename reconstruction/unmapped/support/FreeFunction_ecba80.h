// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionecba80, Inner_ecba80, Owner_ecba80, flags, inner, baseOffset, Read: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Inner_ecba80
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual std::uint32_t Read(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_offset);  // 30

    std::uint8_t unk08[0x08];  // 08
    std::uint8_t flags;        // 10
};
static_assert(offsetof(Inner_ecba80, flags) == 0x10, "Inner_ecba80::flags offset");

struct Owner_ecba80
{
    std::uint8_t unk00[0x20];  // 00
    Inner_ecba80* inner;       // 20
    std::uint32_t baseOffset;  // 28
};
static_assert(offsetof(Owner_ecba80, inner) == 0x20, "Owner_ecba80::inner offset");
static_assert(offsetof(Owner_ecba80, baseOffset) == 0x28, "Owner_ecba80::baseOffset offset");

std::uint32_t Functionecba80(Owner_ecba80* a_self, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_offset);  // compared: 0xecba80
