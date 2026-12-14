// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb739c0, Objb739c0::Functionb739c0, a_arg1, Objb739c0::unk00, Objb739c0::unk08, Objb739c0::unk10, Objb739c0::unk18, Objb739c0::unk20, Objb739c0::unk28, Objb739c0::unk30, Objb739c0::unk38, Objb739c0::unk3C, DataAb739c0, DataAb739c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb739c0
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb739c0
{
public:
    DataAb739c0* Functionb739c0(DataAb739c0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint8_t unk3C;  // 3C
};
