// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1f8f0, Obja1f8f0::Functiona1f8f0, g_unka1f8f0_0, Callee9e21c0, g_unka1f8f0_1, Member0_a1f8f0, Callee9c3640, a_arg1, Obja1f8f0::Vfunc00, Obja1f8f0::Vfunc01, Obja1f8f0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a1f8f0
{
};

extern std::uint64_t g_unka1f8f0_0;
extern Member0_a1f8f0 g_unka1f8f0_1;

std::uint64_t Callee9e21c0(std::uint64_t);  // callee at 0x9e21c0, declared only
void Callee9c3640(std::uint64_t, std::uint32_t);  // callee at 0x9c3640, declared only

// A partial view of the class that owns the function.
class Obja1f8f0
{
public:
    void Functiona1f8f0(std::uint32_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member0_a1f8f0*, std::uint32_t, std::uint32_t);  // 02

};
