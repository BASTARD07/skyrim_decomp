// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7a170, Objb7a170::Functionb7a170, a_arg1, Objb7a170::unk00, Objb7a170::unk08, Objb7a170::unk10, Objb7a170::unk18, Objb7a170::unk20, Objb7a170::unk28, Objb7a170::unk30, Objb7a170::unk38, Objb7a170::unk40, Objb7a170::unk48, Objb7a170::unk50, Objb7a170::unk58, Objb7a170::unk60, Objb7a170::unk68, Objb7a170::unk70, Objb7a170::unk78, Objb7a170::unk80, Objb7a170::unk84, DataAb7a170, DataAb7a170::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb7a170;

struct DataAb7a170
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb7a170
{
public:
    DataAb7a170* Functionb7a170(DataAb7a170* a_arg1) const;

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
    std::uint64_t unk78;  // 78
    float unk80;  // 80
    float unk84;  // 84
};
