// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b56e0, Obj8b56e0::Function8b56e0, Callee736e90, Member0_8b56e0, Callee639f00, a_arg1, Obj8b56e0::unk00, Obj8b56e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8b56e0
{
};

void Callee736e90();  // callee at 0x736e90, declared only
void Callee639f00(std::uint64_t, Member0_8b56e0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8b56e0
{
public:
    void Function8b56e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_8b56e0 unk08;  // 08
};
