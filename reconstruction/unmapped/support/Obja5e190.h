// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja5e190, Obja5e190::Functiona5e190, g_unka5e190_0, Member0_a5e190, Callee2e4a60, g_unka5e190_1, Member1_a5e190, Callee6e49e0, Callee28c450, g_unka5e190_2, Callee6676b0, a_arg1, a_arg2, a_arg3, a_arg4, Obja5e190::Vfunc00, Obja5e190::Vfunc01, Obja5e190::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a5e190
{
};

struct Member1_a5e190
{
};

extern std::uint64_t g_unka5e190_2;
extern Member1_a5e190 g_unka5e190_1;
extern Member0_a5e190 g_unka5e190_0;

std::uint8_t Callee2e4a60(std::uint64_t);  // callee at 0x2e4a60, declared only
std::uint8_t Callee6e49e0();  // callee at 0x6e49e0, declared only
void Callee28c450(std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x28c450, declared only
void Callee6676b0(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x6676b0, declared only

// A partial view of the class that owns the function.
class Obja5e190
{
public:
    void Functiona5e190(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::uint32_t, std::uint32_t);  // 02

};
