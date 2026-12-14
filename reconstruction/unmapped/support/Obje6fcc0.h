// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje6fcc0, Obje6fcc0::Functione6fcc0, Member0_e6fcc0, Calleee9f1e0, a_arg1, Obje6fcc0::unk00, Obje6fcc0::unk08, Obje6fcc0::unk10, Obje6fcc0::unk18, Obje6fcc0::unk20, Obje6fcc0::unk28, Obje6fcc0::unk30, Obje6fcc0::unk38, Obje6fcc0::unk40, Obje6fcc0::unk48, Obje6fcc0::unk50, Obje6fcc0::unk58, Obje6fcc0::unk60, Obje6fcc0::unk68, Obje6fcc0::unk70, Obje6fcc0::unk78, Obje6fcc0::unk80, Obje6fcc0::unk88, Obje6fcc0::unk90, DataAe6fcc0, DataAe6fcc0::unk00, DataAe6fcc0::unk04, DataAe6fcc0::unk08, DataAe6fcc0::unk0C, DataAe6fcc0::unk10, DataAe6fcc0::unk14, DataAe6fcc0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e6fcc0
{
};

struct DataAe6fcc0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};

void Calleee9f1e0(Member0_e6fcc0*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xe9f1e0, declared only

// A partial view of the class that owns the function.
class Obje6fcc0
{
public:
    void Functione6fcc0(DataAe6fcc0* a_arg1);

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
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Member0_e6fcc0 unk90;  // 90
};
