// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8a0cd0, Obj8a0cd0::Function8a0cd0, Callee854fa0, Member0_8a0cd0, Callee639f00, a_arg1, Obj8a0cd0::unk00, Obj8a0cd0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8a0cd0
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee639f00(std::uint64_t, Member0_8a0cd0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8a0cd0
{
public:
    void Function8a0cd0(std::uint64_t a_arg1);

    void* unk00;  // 00
    Member0_8a0cd0 unk08;  // 08
};
