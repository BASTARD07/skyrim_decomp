// Source exposure: binary-analysis.
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Unk11901c0, Unk11901c0::Function11901c0: GUESS(low)
// Unk11901c0::unk618: OBSERVED
// Unk11901c0::unknown00: GUESS(low)
// value: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>
#include <cstddef>

class Unk11901c0
{
public:
    void Function11901c0(std::uint64_t value);
    std::uint8_t unknown00[1560];
    std::uint64_t unk618;
};

static_assert(offsetof(Unk11901c0, unk618) == 1560, "field offset");
