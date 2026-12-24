// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objectd1c4e0, Ownerd1c4e0: GUESS(low) STANDIN
// unk00, unk08, a_object, a_value: GUESS(low)
#pragma once

#include <cstdint>

class Objectd1c4e0
{
public:
    std::uint64_t unk00;  // 00
    // volatile: the count is read, raised and written back in three steps
    volatile std::int32_t unk08;  // 08
};

class Ownerd1c4e0
{
public:
    Ownerd1c4e0(Objectd1c4e0* a_object, std::uint32_t a_value);

    Objectd1c4e0* unk00;  // 00
    std::uint32_t unk08;  // 08
};
