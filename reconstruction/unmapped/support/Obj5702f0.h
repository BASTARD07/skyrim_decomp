// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5702f0, Obj5702f0::Function5702f0, Calleecf8350, a_arg1, a_arg2, Obj5702f0::unk00, Obj5702f0::unk08, Obj5702f0::unk10, Obj5702f0::unk18, Obj5702f0::unk20, Obj5702f0::unk28, Obj5702f0::unk30, Obj5702f0::unk38, Obj5702f0::unk40, Obj5702f0::unk48, Obj5702f0::unk50, Obj5702f0::unk58, Obj5702f0::unk60, Obj5702f0::unk68, Obj5702f0::unk70, Obj5702f0::unk78, Obj5702f0::unk80, Obj5702f0::unk88, Obj5702f0::unk90, Obj5702f0::unk98, Obj5702f0::unkA0, Obj5702f0::unkA4, Obj5702f0::unkA8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecf8350(void*, void*, std::uint64_t, std::uint64_t, std::uint8_t);  // callee at 0xcf8350, declared only

// A partial view of the class that owns the function.
class Obj5702f0
{
public:
    void Function5702f0(std::uint64_t a_arg1, std::uint64_t a_arg2);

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
    std::uint64_t unk90;  // 90
    void* unk98;  // 98
    std::uint32_t unkA0;  // A0
    std::uint32_t unkA4;  // A4
    void* unkA8;  // A8
};
