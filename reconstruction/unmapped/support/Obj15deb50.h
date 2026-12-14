// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15deb50, Obj15deb50::Function15deb50, Callee15e5a00, Callee15dfaf0, Callee15ee420, g_unk15deb50_0, Member0_15deb50, Callee15c1cc0, Obj15deb50::unk00, Obj15deb50::unk08, Obj15deb50::unk10, Obj15deb50::unk18, Obj15deb50::unk20, Obj15deb50::unk28, Obj15deb50::unk30, Obj15deb50::unk38, Obj15deb50::unk40, Obj15deb50::unk48, Obj15deb50::unk50, Obj15deb50::unk58, Obj15deb50::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15deb50;

struct Member0_15deb50
{
};

extern Member0_15deb50 g_unk15deb50_0;

void Callee15e5a00(void*, std::uint32_t);  // callee at 0x15e5a00, declared only
void Callee15dfaf0(Obj15deb50*);  // callee at 0x15dfaf0, declared only
void Callee15ee420(void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x15ee420, declared only
void Callee15c1cc0(std::uint32_t, Member0_15deb50*);  // callee at 0x15c1cc0, declared only

// A partial view of the class that owns the function.
class Obj15deb50
{
public:
    void Function15deb50();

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
