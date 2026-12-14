// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk14b0a20, Unk14b0a20::Function14b0a20: GUESS(low)
// Unk14b0a20::unk827c: OBSERVED
// Unk14b0a20::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk14b0a20
{
public:
    void Function14b0a20(std::uint8_t value);
    std::uint8_t unknown00[33404];
    std::uint8_t unk827c;
};

static_assert(offsetof(Unk14b0a20, unk827c) == 33404, "field offset");
