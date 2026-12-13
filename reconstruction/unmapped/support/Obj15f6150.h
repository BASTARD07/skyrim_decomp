// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f6150, Obj15f6150::Function15f6150, Callee15e5a00, Callee15f88c0, Callee15ee420, g_unk15f6150_0, Member0_15f6150, Callee15c1cc0, Obj15f6150::unk00, Obj15f6150::unk08, Obj15f6150::unk10, Obj15f6150::unk18, Obj15f6150::unk20, Obj15f6150::unk28, Obj15f6150::unk30, Obj15f6150::unk38, Obj15f6150::unk40, Obj15f6150::unk48, Obj15f6150::unk50, Obj15f6150::unk58, Obj15f6150::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15f6150;

struct Member0_15f6150
{
};

extern Member0_15f6150 g_unk15f6150_0;

void Callee15e5a00(void*, std::uint32_t);  // callee at 0x15e5a00, declared only
void Callee15f88c0(Obj15f6150*);  // callee at 0x15f88c0, declared only
void Callee15ee420(void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x15ee420, declared only
void Callee15c1cc0(std::uint32_t, Member0_15f6150*);  // callee at 0x15c1cc0, declared only

// A partial view of the class that owns the function.
class Obj15f6150
{
public:
    void Function15f6150();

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
    void* unk58;  // 58
    void* unk60;  // 60
};
