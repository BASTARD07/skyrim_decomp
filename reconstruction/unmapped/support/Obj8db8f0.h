// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8db8f0, Obj8db8f0::Function8db8f0, Callee2a1070, Member0_8db8f0, Callee639f00, a_arg1, Obj8db8f0::unk00, Obj8db8f0::unk08, Obj8db8f0::unk10, Obj8db8f0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8db8f0
{
};

void Callee2a1070();  // callee at 0x2a1070, declared only
void Callee639f00(std::uint64_t, Member0_8db8f0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8db8f0
{
public:
    void Function8db8f0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_8db8f0 unk18;  // 18
};
