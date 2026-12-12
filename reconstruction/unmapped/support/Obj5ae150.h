// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ae150, Obj5ae150::Function5ae150, Member0_5ae150, Callee125ad10, Callee15a743c, a_arg1, Obj5ae150::unk00, Obj5ae150::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5ae150;

struct Member0_5ae150
{
};

void Callee125ad10(Member0_5ae150*);  // callee at 0x125ad10, declared only
void Callee15a743c(Obj5ae150*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj5ae150
{
public:
    void Function5ae150(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_5ae150 unk08;  // 08
};
