// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5c6880, Obj5c6880::Function5c6880, Callee5d26e0, Callee5baed0, Member0_5c6880, Callee38cff0, a_arg1, a_arg2, Obj5c6880::unk00, Obj5c6880::unk08, Obj5c6880::unk10, Obj5c6880::unk18, Obj5c6880::unk20, Obj5c6880::unk28, Obj5c6880::unk30, Obj5c6880::unk38, Obj5c6880::unk40, Obj5c6880::unk48, Obj5c6880::unk50, Obj5c6880::unk58, Obj5c6880::unk60, Obj5c6880::unk68, Obj5c6880::unk70, Obj5c6880::unk78, Obj5c6880::unk80, Obj5c6880::unk88, Obj5c6880::unk90, Obj5c6880::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5c6880;

struct Member0_5c6880
{
};

std::uint64_t Callee5d26e0(std::uint64_t);  // callee at 0x5d26e0, declared only
void Callee5baed0(Obj5c6880*, std::uint64_t, std::uint64_t);  // callee at 0x5baed0, declared only
void Callee38cff0(std::uint32_t, std::uint64_t, void*, std::uint64_t, Member0_5c6880*);  // callee at 0x38cff0, declared only

// A partial view of the class that owns the function.
class Obj5c6880
{
public:
    void Function5c6880(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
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
    Member0_5c6880 unk98;  // 98
};
