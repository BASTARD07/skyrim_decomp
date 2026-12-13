// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3b0460, Obj3b0460::Function3b0460, g_unk3b0460_0, Callee1c3680, Callee1e5650, g_unk3b0460_1, Callee616c40, Member0_3b0460, Callee1dd9f0, a_arg1, Obj3b0460::unk00, Obj3b0460::unk08, Obj3b0460::unk10, Obj3b0460::unk14, Obj3b0460::unk18, Obj3b0460::unk20, Obj3b0460::unk28, Obj3b0460::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj3b0460;

struct Member0_3b0460
{
};

extern std::uint64_t g_unk3b0460_0;
extern std::uint64_t g_unk3b0460_1;

std::uint8_t Callee1c3680(std::uint64_t, std::uint32_t);  // callee at 0x1c3680, declared only
bool Callee1e5650(Obj3b0460*, std::uint32_t);  // callee at 0x1e5650, declared only
std::uint8_t Callee616c40(std::uint64_t, Obj3b0460*, std::uint32_t);  // callee at 0x616c40, declared only
void Callee1dd9f0(Member0_3b0460*, std::uint32_t);  // callee at 0x1dd9f0, declared only

// A partial view of the class that owns the function.
class Obj3b0460
{
public:
    bool Function3b0460(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_3b0460 unk30;  // 30
};
