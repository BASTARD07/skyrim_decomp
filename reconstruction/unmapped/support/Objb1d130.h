// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1d130, Objb1d130::Functionb1d130, value, a_arg1, Objb1d130::unk00, Objb1d130::unk08, Objb1d130::unk10, Objb1d130::unk18, Objb1d130::unk20, Objb1d130::unk28, Objb1d130::unk30, Objb1d130::unk38, Objb1d130::unk40, Objb1d130::unk48, Objb1d130::unk50, Objb1d130::unk58, Objb1d130::unk60, Objb1d130::unk68, Objb1d130::unk70, Objb1d130::unk78, Objb1d130::unk7C, Objb1d130::unk80, Objb1d130::unk84, Objb1d130::unk88, Objb1d130::unk89, Objb1d130::unk8A, Objb1d130::unk8B, Objb1d130::unk8C, Objb1d130::unk8D, DataAb1d130, DataAb1d130::unk00, DataAb1d130::unk08, DataAb1d130::unk10, DataAb1d130::unk14, DataAb1d130::unk18, DataAb1d130::unk1C, DataAb1d130::unk20, DataAb1d130::unk21, DataAb1d130::unk22, DataAb1d130::unk23, DataAb1d130::unk24, DataAb1d130::unk25: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb1d130
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint8_t unk22;  // 22
    std::uint8_t unk23;  // 23
    std::uint8_t unk24;  // 24
    std::uint8_t unk25;  // 25
};

// A partial view of the class that owns the function.
class Objb1d130
{
public:
    std::uint32_t Functionb1d130(DataAb1d130* a_arg1) const;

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
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
    std::uint8_t unk88;  // 88
    std::uint8_t unk89;  // 89
    std::uint8_t unk8A;  // 8A
    std::uint8_t unk8B;  // 8B
    std::uint8_t unk8C;  // 8C
    std::uint8_t unk8D;  // 8D
};
