// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8d3bf0, Obj8d3bf0::Function8d3bf0, Callee854fa0, Member0_8d3bf0, Callee736e90, a_arg1, Obj8d3bf0::unk00, Obj8d3bf0::unk08, Obj8d3bf0::unk10, Obj8d3bf0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8d3bf0
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee736e90(Member0_8d3bf0*, std::uint64_t);  // callee at 0x736e90, declared only

// A partial view of the class that owns the function.
class Obj8d3bf0
{
public:
    void Function8d3bf0(std::uint64_t a_arg1);

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    Member0_8d3bf0 unk18;  // 18
};
