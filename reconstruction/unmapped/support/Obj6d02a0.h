// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6d02a0, Obj6d02a0::Function6d02a0, Callee6d1750, Callee6d10f0, local, a_arg1, a_arg2, Local6d02a0, Local6d02a0::unk00, Local6d02a0::unk08, Local6d02a0::unk10, Local6d02a0::unk11, Local6d02a0::unk12, Local6d02a0::unk14, Local6d02a0::unk18, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6d02a0;
struct Local6d02a0;

struct Local6d02a0
{
    Obj6d02a0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};

std::uint64_t Callee6d1750();  // callee at 0x6d1750, declared only
void Callee6d10f0(std::uint64_t, Local6d02a0*);  // callee at 0x6d10f0, declared only

// A partial view of the class that owns the function.
class Obj6d02a0
{
public:
    static void Function6d02a0(Obj6d02a0* a_arg0, std::uint64_t a_arg1, std::uint8_t a_arg2);
};
