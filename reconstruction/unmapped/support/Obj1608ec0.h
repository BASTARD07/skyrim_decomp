// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1608ec0, Obj1608ec0::Function1608ec0, Member0_1608ec0, Callee131400, Obj1608ec0::unk00, Obj1608ec0::unk08, Obj1608ec0::unk09, Obj1608ec0::unk0A, Obj1608ec0::unk0C, Obj1608ec0::unk10, Obj1608ec0::unk18, Obj1608ec0::unk20, Obj1608ec0::unk28, Obj1608ec0::unk30, Obj1608ec0::unk38, Obj1608ec0::unk40, Obj1608ec0::unk48, Obj1608ec0::unk50, Obj1608ec0::unk58, Obj1608ec0::unk60, Obj1608ec0::unk68, Obj1608ec0::unk70, Obj1608ec0::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1608ec0
{
};

void Callee131400(Member0_1608ec0*);  // callee at 0x131400, declared only

// A partial view of the class that owns the function.
class Obj1608ec0
{
public:
    void Function1608ec0();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    Member0_1608ec0 unk78;  // 78
};
