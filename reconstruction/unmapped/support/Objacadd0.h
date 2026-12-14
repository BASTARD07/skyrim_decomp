// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objacadd0, Objacadd0::Functionacadd0, a_arg1, Objacadd0::unk00, Objacadd0::unk08, Objacadd0::unk10, Objacadd0::unk18, Objacadd0::unk20, Objacadd0::unk28, Objacadd0::unk30, Objacadd0::unk31, Objacadd0::unk32, Objacadd0::unk34, Objacadd0::unk38, Objacadd0::unk40, Objacadd0::unk48, DataAacadd0, DataAacadd0::unk00, DataAacadd0::unk08, DataAacadd0::unk10, DataAacadd0::unk18, DataAacadd0::unk20, DataAacadd0::unk28, DataAacadd0::unk30, DataAacadd0::unk31, DataAacadd0::unk32, DataAacadd0::unk34, DataAacadd0::unk38, DataAacadd0::unk40, DataAacadd0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAacadd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint8_t unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

// A partial view of the class that owns the function.
class Objacadd0
{
public:
    Objacadd0& Functionacadd0(DataAacadd0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint8_t unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
