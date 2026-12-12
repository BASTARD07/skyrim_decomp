// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8d4690, Obj8d4690::Function8d4690, Member0_8d4690, Callee736e90, Callee854fa0, a_arg1, Obj8d4690::unk00, Obj8d4690::unk08, Obj8d4690::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8d4690
{
};

void Callee736e90(Member0_8d4690*);  // callee at 0x736e90, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj8d4690
{
public:
    void Function8d4690(std::uint64_t a_arg1);

    void* unk00;  // 00
    void* unk08;  // 08
    Member0_8d4690 unk10;  // 10
};
