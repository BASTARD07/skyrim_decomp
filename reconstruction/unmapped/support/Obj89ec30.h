// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj89ec30, Obj89ec30::Function89ec30, Callee639b00, Member0_89ec30, Callee736f90, a_arg1, a_arg2, DataB89ec30, DataB89ec30::unk00, DataB89ec30::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_89ec30
{
};

struct DataB89ec30
{
    void* unk00;  // 00
    Member0_89ec30 unk08;  // 08
};

void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee736f90(Member0_89ec30*, std::uint64_t);  // callee at 0x736f90, declared only

// A partial view of the class that owns the function.
class Obj89ec30
{
public:
    void Function89ec30(std::uint64_t a_arg1, DataB89ec30* a_arg2);
};
