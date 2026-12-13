// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb75100, Objb75100::Functionb75100, a_arg1, Objb75100::unk00, Objb75100::unk08, Objb75100::unk10, Objb75100::unk18, Objb75100::unk20, Objb75100::unk28, Objb75100::unk30, Objb75100::unk38, Objb75100::unk40, Objb75100::unk48, Objb75100::unk50, Objb75100::unk54, DataAb75100, DataAb75100::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb75100;

struct DataAb75100
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb75100
{
public:
    DataAb75100* Functionb75100(DataAb75100* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
    float unk54;  // 54
};
