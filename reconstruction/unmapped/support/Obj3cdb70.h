// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3cdb70, Obj3cdb70::Function3cdb70, Member0_3cdb70, Callee3c4080, a_arg1, Obj3cdb70::unk00, Obj3cdb70::unk08, Obj3cdb70::unk10, Obj3cdb70::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_3cdb70
{
};

void Callee3c4080(void*, void*, Member0_3cdb70*, std::uint64_t);  // callee at 0x3c4080, declared only

// A partial view of the class that owns the function.
class Obj3cdb70
{
public:
    std::uint32_t Function3cdb70(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    Member0_3cdb70 unk18;  // 18
};
