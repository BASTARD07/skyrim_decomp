// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8ab7b0, Obj8ab7b0::Function8ab7b0, Callee854fa0, Member0_8ab7b0, Callee639f00, a_arg1, Obj8ab7b0::unk00, Obj8ab7b0::unk08, Obj8ab7b0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8ab7b0
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee639f00(std::uint64_t, Member0_8ab7b0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8ab7b0
{
public:
    void Function8ab7b0(std::uint64_t a_arg1);

    void* unk00;  // 00
    void* unk08;  // 08
    Member0_8ab7b0 unk10;  // 10
};
