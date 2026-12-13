// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1537a20, Obj1537a20::Function1537a20, g_unk1537a20_0, g_unk1537a20_1, Callee1516f90, Callee14ecc80, g_unk1537a20_2, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk1537a20_2;
extern float g_unk1537a20_1;
extern std::uint64_t g_unk1537a20_0;

void Callee1516f90(std::uint64_t, float, std::uint32_t, std::uint32_t, std::uint8_t);  // callee at 0x1516f90, declared only
void Callee14ecc80(float);  // callee at 0x14ecc80, declared only

// A partial view of the class that owns the function.
class Obj1537a20
{
public:
    static void Function1537a20(float a_arg0);
};
