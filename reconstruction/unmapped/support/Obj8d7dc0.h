// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8d7dc0, Obj8d7dc0::Function8d7dc0, Callee8b4f40, Callee639b00, a_arg1, Obj8d7dc0::unk00, Obj8d7dc0::unk08, Obj8d7dc0::unk10, Obj8d7dc0::unk18, Obj8d7dc0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee8b4f40();  // callee at 0x8b4f40, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only

// A partial view of the class that owns the function.
class Obj8d7dc0
{
public:
    void Function8d7dc0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
