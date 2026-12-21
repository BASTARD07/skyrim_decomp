// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1446810, CounterObj1446810, Holder1446810, a_holder, CounterObj1446810::unk00, CounterObj1446810::flagB570, CounterObj1446810::unkB571, CounterObj1446810::limitB600, CounterObj1446810::unkB608, CounterObj1446810::countB610, Holder1446810::obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CounterObj1446810
{
    std::uint8_t unk00[0xB570];   // 0000
    char flagB570;                // B570
    std::uint8_t unkB571[0x8F];   // B571
    std::uint64_t limitB600;      // B600
    std::uint8_t unkB608[0x08];   // B608
    std::uint32_t countB610;      // B610
};
static_assert(offsetof(CounterObj1446810, flagB570) == 0xB570, "flagB570 offset");
static_assert(offsetof(CounterObj1446810, limitB600) == 0xB600, "limitB600 offset");
static_assert(offsetof(CounterObj1446810, countB610) == 0xB610, "countB610 offset");

struct Holder1446810
{
    CounterObj1446810* obj;  // 00
};
static_assert(offsetof(Holder1446810, obj) == 0x00, "obj offset");

void Function1446810(Holder1446810* a_holder);  // compared: 0x1446810
