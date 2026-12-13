// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1446ed0, Obj1446ed0::Function1446ed0, Member0_1446ed0, Callee13de660, g_unk1446ed0_0, g_unk1446ed0_1, Callee1446a90, Obj1446ed0::unk00, Obj1446ed0::unk08, Obj1446ed0::unk10, Obj1446ed0::unk18, Obj1446ed0::unk20, Obj1446ed0::unk28, Obj1446ed0::unk30, Obj1446ed0::unk38, Obj1446ed0::unk40, Obj1446ed0::unk48, Obj1446ed0::unk50, Obj1446ed0::unk58, Obj1446ed0::unk60, Obj1446ed0::unk68, Obj1446ed0::unk70, Obj1446ed0::unk74, Obj1446ed0::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1446ed0;

struct Member0_1446ed0
{
};

std::uint32_t Callee13de660(void*, Member0_1446ed0*);  // callee at 0x13de660, declared only
extern std::uint32_t (*g_unk1446ed0_0)(void*, std::uint32_t);
extern std::uint32_t (*g_unk1446ed0_1)();
void Callee1446a90(Obj1446ed0*);  // callee at 0x1446a90, declared only

// A partial view of the class that owns the function.
class Obj1446ed0
{
public:
    void Function1446ed0();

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
    void* unk68;  // 68
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    Member0_1446ed0 unk78;  // 78
};
