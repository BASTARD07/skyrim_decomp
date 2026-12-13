// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1530ed0, Obj1530ed0::Function1530ed0, Callee1532730, a_arg1, Obj1530ed0::unk00, Obj1530ed0::unk08, Obj1530ed0::unk10, Obj1530ed0::unk18, Obj1530ed0::unk20, Obj1530ed0::unk28, Obj1530ed0::unk2C, Obj1530ed0::unk30, Obj1530ed0::unk38, Obj1530ed0::unk40, Obj1530ed0::unk48, Obj1530ed0::unk50, Obj1530ed0::unk58, Obj1530ed0::unk60, Obj1530ed0::unk68, Obj1530ed0::unk70, Obj1530ed0::unk78, Obj1530ed0::unk80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1530ed0;

void Callee1532730(Obj1530ed0*, void*, void*);  // callee at 0x1532730, declared only

// A partial view of the class that owns the function.
class Obj1530ed0
{
public:
    void Function1530ed0(float a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    float unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    void* unk78;  // 78
    void* unk80;  // 80
};
