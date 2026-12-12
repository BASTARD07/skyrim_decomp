// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8989e0, Obj8989e0::Function8989e0, Member0_8989e0, Callee736e90, Callee854fa0, a_arg1, Obj8989e0::unk00, Obj8989e0::unk08, Obj8989e0::unk09, Obj8989e0::unk0A, Obj8989e0::unk0C, Obj8989e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8989e0
{
};

void Callee736e90(Member0_8989e0*);  // callee at 0x736e90, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj8989e0
{
public:
    void Function8989e0(std::uint64_t a_arg1);

    void* unk00;  // 00
    Member0_8989e0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
};
