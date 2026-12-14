// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj664e00, Obj664e00::Function664e00, g_unk664e00_0, Member0_664e00, Callee1009d10, g_unk664e00_1, Calleefc70d0, a_arg1, DataA664e00, DataA664e00::unk00, DataA664e00::unk01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA664e00;

struct Member0_664e00
{
};

struct DataA664e00
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
};

extern Member0_664e00 g_unk664e00_0;
extern std::uint64_t g_unk664e00_1;

void Callee1009d10(Member0_664e00*, DataA664e00*);  // callee at 0x1009d10, declared only
void Calleefc70d0(std::uint64_t);  // callee at 0xfc70d0, declared only

// A partial view of the class that owns the function.
class Obj664e00
{
public:
    void Function664e00(DataA664e00* a_arg1);
};
