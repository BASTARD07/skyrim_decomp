// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje34650, Obje34650::Functione34650, Member0_e34650, Member1_e34650, Calleecfe4b0, a_arg1, Obje34650::unk00, Obje34650::unk08, Obje34650::unk0C, Obje34650::unk10, Obje34650::unk11, Obje34650::unk12, Obje34650::unk14, Obje34650::unk18, Obje34650::unk20, DataAe34650, DataAe34650::unk00, DataAe34650::unk08, DataAe34650::unk0C, DataAe34650::unk10, DataAe34650::unk11, DataAe34650::unk12, DataAe34650::unk14, DataAe34650::unk18, DataAe34650::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e34650
{
};

struct Member1_e34650
{
};

struct DataAe34650
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member1_e34650 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

void Calleecfe4b0(Member0_e34650*, Member1_e34650*);  // callee at 0xcfe4b0, declared only

// A partial view of the class that owns the function.
class Obje34650
{
public:
    Obje34650& Functione34650(DataAe34650* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_e34650 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
