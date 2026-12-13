// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8d10e0, Obj8d10e0::Function8d10e0, Callee8b4fc0, Callee637ab0, Callee1e5860, g_unk8d10e0_0, g_unk8d10e0_1, Member0_8d10e0, Member1_8d10e0, Callee15a97da, local, a_arg1, Obj8d10e0::unk00, Obj8d10e0::unk08, Obj8d10e0::unk10, Obj8d10e0::unk18, Obj8d10e0::unk20, Local8d10e0, Local8d10e0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8d10e0;
struct Local8d10e0;

struct Member0_8d10e0
{
};

struct Member1_8d10e0
{
};

struct Local8d10e0
{
    std::uint32_t unk00;  // 00
};

extern Member1_8d10e0 g_unk8d10e0_1;
extern Member0_8d10e0 g_unk8d10e0_0;

void Callee8b4fc0(Obj8d10e0*, std::uint64_t);  // callee at 0x8b4fc0, declared only
void Callee637ab0(std::uint64_t, Local8d10e0*);  // callee at 0x637ab0, declared only
std::uint64_t Callee1e5860(std::uint32_t);  // callee at 0x1e5860, declared only
std::uint64_t Callee15a97da(std::uint64_t, std::uint32_t, Member0_8d10e0*, Member1_8d10e0*, std::uint32_t);  // callee at 0x15a97da, declared only

// A partial view of the class that owns the function.
class Obj8d10e0
{
public:
    void Function8d10e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
