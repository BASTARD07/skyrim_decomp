// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione00ab0, CountedDatae00ab0, Holdere00ab0, a_self, a_other, CountedDatae00ab0::count, CountedDatae00ab0::values, Holdere00ab0::unk00, Holdere00ab0::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CountedDatae00ab0
{
    std::uint32_t count;      // 00
    std::uint32_t values[1];  // 04
};
static_assert(offsetof(CountedDatae00ab0, count) == 0x00, "count offset");
static_assert(offsetof(CountedDatae00ab0, values) == 0x04, "values offset");

struct Holdere00ab0
{
    std::uint64_t unk00;      // 00
    CountedDatae00ab0* data;  // 08
};
static_assert(offsetof(Holdere00ab0, data) == 0x08, "data offset");

bool Functione00ab0(const Holdere00ab0* a_self, const CountedDatae00ab0* a_other);  // compared: 0xe00ab0
