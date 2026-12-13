// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5c46e0, Obj5c46e0::Function5c46e0, Callee5bb950, g_unk5c46e0_0, Callee5bada0, a_arg1, Obj5c46e0::unk00, Obj5c46e0::unk08, Obj5c46e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern float g_unk5c46e0_0;

void Callee5bb950(std::uint64_t, std::uint32_t);  // callee at 0x5bb950, declared only
void Callee5bada0(std::uint64_t, float, std::uint32_t);  // callee at 0x5bada0, declared only

// A partial view of the class that owns the function.
class Obj5c46e0
{
public:
    void Function5c46e0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
