// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac24c0, Objac24c0::Functionac24c0, Member0_ac24c0, Calleeab5750, Calleeab5ce0, Calleeaa26b0, Calleeab59d0, Calleeab5fe0, g_unkac24c0_0, Member1_ac24c0, Calleeaa5d70, Calleeab5b10, Calleeab5aa0, Calleeaa2770, local, a_arg1, a_arg2, Objac24c0::unk00, Objac24c0::unk08, Objac24c0::unk10, Objac24c0::unk18, Objac24c0::unk20, Objac24c0::unk28, Objac24c0::unk30, Objac24c0::unk38, Localac24c0, Localac24c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localac24c0;

struct Member0_ac24c0
{
};

struct Member1_ac24c0
{
};

struct Localac24c0
{
    std::uint8_t unk00;  // 00
};

extern Member1_ac24c0 g_unkac24c0_0;

std::uint64_t Calleeab5750(Member0_ac24c0*, std::uint64_t);  // callee at 0xab5750, declared only
void Calleeab5ce0(Member0_ac24c0*, Localac24c0*, std::uint64_t);  // callee at 0xab5ce0, declared only
void Calleeaa26b0(std::uint64_t);  // callee at 0xaa26b0, declared only
void Calleeab59d0(Member0_ac24c0*, std::uint64_t);  // callee at 0xab59d0, declared only
void Calleeab5fe0(Member0_ac24c0*, std::uint64_t, std::uint64_t);  // callee at 0xab5fe0, declared only
std::uint64_t Calleeaa5d70(std::uint64_t, Member1_ac24c0*);  // callee at 0xaa5d70, declared only
void Calleeab5b10(Member0_ac24c0*, std::uint64_t, std::uint64_t);  // callee at 0xab5b10, declared only
std::uint64_t Calleeab5aa0(Member0_ac24c0*, std::uint64_t);  // callee at 0xab5aa0, declared only
void Calleeaa2770(std::uint64_t);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objac24c0
{
public:
    void Functionac24c0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_ac24c0 unk38;  // 38
};
