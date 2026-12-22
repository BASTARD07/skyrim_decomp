// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond2e4b0, Functiond0cd70, Refd2e4b0, Slotd2e4b0, tag00, ref08, refCount10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Refd2e4b0
{
    std::uint8_t unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(Refd2e4b0, refCount10) == 0x10, "Refd2e4b0::refCount10 offset");

struct Slotd2e4b0
{
    std::uint8_t tag00;
    std::uint8_t unk01[0x07];
    Refd2e4b0* ref08;
};
static_assert(offsetof(Slotd2e4b0, tag00) == 0x00, "Slotd2e4b0::tag00 offset");
static_assert(offsetof(Slotd2e4b0, ref08) == 0x08, "Slotd2e4b0::ref08 offset");

void Functiond0cd70(Slotd2e4b0* a_dst);
void Functiond2e4b0(Slotd2e4b0* a_dst, Refd2e4b0* const* a_src);
