// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed5340, Objed5340::Functioned5340, Member0_ed5340, Calleeed6f70, a_arg1, a_arg2, a_arg3, Objed5340::unk00, Objed5340::unk08, Objed5340::unk10, Objed5340::unk18, Objed5340::unk1C, Objed5340::unk20, Objed5340::unk21, Objed5340::unk22, Objed5340::unk24, Objed5340::unk28, Objed5340::unk30, Objed5340::unk38, Objed5340::unk40, Objed5340::unk48, Objed5340::unk50, Objed5340::unk58, Objed5340::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ed5340
{
};

void Calleeed6f70(Member0_ed5340*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xed6f70, declared only

// A partial view of the class that owns the function.
class Objed5340
{
public:
    void Functioned5340(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    Member0_ed5340 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
