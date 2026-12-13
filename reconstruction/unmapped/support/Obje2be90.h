// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje2be90, Obje2be90::Functione2be90, Calleee23da0, a_arg1, a_arg2, a_arg3, a_arg4, Obje2be90::unk00, Obje2be90::unk08, Obje2be90::unk10, Obje2be90::unk18, Obje2be90::unk20, Obje2be90::unk28, Obje2be90::unk30, Obje2be90::unk38, Obje2be90::unk40, Obje2be90::unk48, Obje2be90::unk50, Obje2be90::unk58, Obje2be90::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje2be90;

void Calleee23da0(Obje2be90*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, float);  // callee at 0xe23da0, declared only

// A partial view of the class that owns the function.
class Obje2be90
{
public:
    void Functione2be90(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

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
    float unk60;  // 60
};
