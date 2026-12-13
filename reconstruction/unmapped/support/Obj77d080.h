// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj77d080, Obj77d080::Function77d080, g_unk77d080_0, Callee645fe0, g_unk77d080_1, Callee645ef0, g_unk77d080_2, Callee645fa0, g_unk77d080_3, Callee645fc0, g_unk77d080_4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk77d080_0;
extern float g_unk77d080_1;
extern std::uint32_t g_unk77d080_2;
extern std::uint32_t g_unk77d080_3;
extern std::uint8_t g_unk77d080_4;

float Callee645fe0(std::uint64_t);  // callee at 0x645fe0, declared only
std::uint32_t Callee645ef0(std::uint64_t);  // callee at 0x645ef0, declared only
std::uint32_t Callee645fa0(std::uint64_t);  // callee at 0x645fa0, declared only
std::uint8_t Callee645fc0(std::uint64_t);  // callee at 0x645fc0, declared only

// A partial view of the class that owns the function.
class Obj77d080
{
public:
    void Function77d080();
};
