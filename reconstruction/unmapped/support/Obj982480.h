// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj982480, Obj982480::Function982480, g_unk982480_0, g_unk982480_1, Callee1169530, Callee9790a0, a_arg1, Obj982480::unk00, Obj982480::unk08, Obj982480::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk982480_1;
extern std::uint64_t g_unk982480_0;

std::uint8_t Callee1169530(std::uint64_t, std::uint64_t);  // callee at 0x1169530, declared only
void Callee9790a0(void*);  // callee at 0x9790a0, declared only

// A partial view of the class that owns the function.
class Obj982480
{
public:
    void Function982480(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
