// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8bd0d0, Obj8bd0d0::Function8bd0d0, Callee854fa0, Member0_8bd0d0, Callee639f00, a_arg1, Obj8bd0d0::unk00, Obj8bd0d0::unk08, Obj8bd0d0::unk10, Obj8bd0d0::unk18, Obj8bd0d0::unk20, Obj8bd0d0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8bd0d0
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee639f00(std::uint64_t, Member0_8bd0d0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8bd0d0
{
public:
    void Function8bd0d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    Member0_8bd0d0 unk28;  // 28
};
