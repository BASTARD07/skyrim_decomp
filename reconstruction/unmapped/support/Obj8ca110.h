// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8ca110, Obj8ca110::Function8ca110, Callee442b40, Member0_8ca110, Callee637e70, a_arg1, Obj8ca110::unk00, Obj8ca110::unk08, Obj8ca110::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8ca110;

struct Member0_8ca110
{
};

void Callee442b40(std::uint64_t, Obj8ca110*);  // callee at 0x442b40, declared only
void Callee637e70(std::uint64_t, Member0_8ca110*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj8ca110
{
public:
    void Function8ca110(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_8ca110 unk10;  // 10
};
