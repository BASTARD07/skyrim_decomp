// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6de200, Obj6de200::Function6de200, Callee38fa30, Callee38f910, Callee38fa40, Callee38fa60, g_unk6de200_0, Member0_6de200, Callee9920a0, g_unk6de200_1, Callee6d6e90, Callee6d6d40, a_arg1, a_arg2, a_arg3, DataC6de200, DataC6de200::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_6de200
{
};

struct DataC6de200
{
    void* unk00;  // 00
};

extern std::uint64_t g_unk6de200_1;
extern Member0_6de200 g_unk6de200_0;

std::uint64_t Callee38fa30();  // callee at 0x38fa30, declared only
std::uint8_t Callee38f910(void*, std::uint64_t);  // callee at 0x38f910, declared only
std::uint64_t Callee38fa40();  // callee at 0x38fa40, declared only
std::uint64_t Callee38fa60();  // callee at 0x38fa60, declared only
void Callee9920a0(Member0_6de200*);  // callee at 0x9920a0, declared only
void Callee6d6e90(std::uint64_t, std::uint64_t);  // callee at 0x6d6e90, declared only
void Callee6d6d40(std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x6d6d40, declared only

// A partial view of the class that owns the function.
class Obj6de200
{
public:
    void Function6de200(std::uint64_t a_arg1, std::uint64_t a_arg2, DataC6de200* a_arg3);
};
