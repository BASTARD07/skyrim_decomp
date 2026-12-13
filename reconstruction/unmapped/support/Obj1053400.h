// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1053400, Obj1053400::Function1053400, Callee1055840, Callee10559f0, g_unk1053400_0, Member0_1053400, Calleeaa3780, a_arg1, DataA1053400, DataA1053400::unk00, DataA1053400::unk08, DataA1053400::unk0C, PtrA1053400, PtrA1053400::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1053400;
struct DataA1053400;
struct PtrA1053400;

struct Member0_1053400
{
};

struct DataA1053400
{
    PtrA1053400* unk00;  // 00
    std::int32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct PtrA1053400
{
    std::uint64_t unk00;  // 00
};

extern Member0_1053400 g_unk1053400_0;

std::uint64_t Callee1055840(Obj1053400*);  // callee at 0x1055840, declared only
void Callee10559f0(std::uint64_t, DataA1053400*);  // callee at 0x10559f0, declared only
void Calleeaa3780(Member0_1053400*, DataA1053400*, std::uint32_t);  // callee at 0xaa3780, declared only

// A partial view of the class that owns the function.
class Obj1053400
{
public:
    void Function1053400(DataA1053400* a_arg1);
};
