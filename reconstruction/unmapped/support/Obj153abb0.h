// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj153abb0, Obj153abb0::Function153abb0, g_unk153abb0_0, g_unk153abb0_1, Member0_153abb0, Callee101c660, g_unk153abb0_2, Member1_153abb0, Callee10155b0, g_unk153abb0_3, Callee1520cb0, PtrA153abb0, PtrA153abb0::unk00, PtrA153abb0::unk08, PtrA153abb0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_153abb0
{
};

struct Member1_153abb0
{
};

struct PtrA153abb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

extern PtrA153abb0* g_unk153abb0_1;
extern Member0_153abb0 g_unk153abb0_0;
extern Member1_153abb0 g_unk153abb0_2;
extern std::uint64_t g_unk153abb0_3;

void Callee101c660(Member0_153abb0*, void*, std::uint32_t);  // callee at 0x101c660, declared only
void Callee10155b0(Member1_153abb0*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);  // callee at 0x10155b0, declared only
void Callee1520cb0(std::uint64_t);  // callee at 0x1520cb0, declared only

// A partial view of the class that owns the function.
class Obj153abb0
{
public:
    void Function153abb0();
};
