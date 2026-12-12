// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae69a0, Objae69a0::Functionae69a0, g_unkae69a0_0, Member0_ae69a0, Calleeaa77c0, g_unkae69a0_1, Member1_ae69a0, local, a_arg1, a_arg2, a_arg3, Localae69a0, Localae69a0::unk00, Localae69a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localae69a0;

struct Member0_ae69a0
{
};

struct Member1_ae69a0
{
};

struct Localae69a0
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};

extern Member0_ae69a0 g_unkae69a0_0;
extern Member1_ae69a0 g_unkae69a0_1;

void Calleeaa77c0(Localae69a0*, std::uint32_t, std::uint64_t, std::uint64_t, Member0_ae69a0*);  // callee at 0xaa77c0, declared only

// A partial view of the class that owns the function.
class Objae69a0
{
public:
    Member1_ae69a0* Functionae69a0(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
