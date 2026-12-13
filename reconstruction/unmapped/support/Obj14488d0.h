// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14488d0, Obj14488d0::Function14488d0, Callee13e70a0, g_unk14488d0_0, Member0_14488d0, Callee13a06d0, g_unk14488d0_1, Callee128c360, Callee128c380, Callee128c340, g_unk14488d0_2, Member1_14488d0, Callee12d7c70, Callee128c1a0, Callee12d7cb0, a_arg1, a_arg2, a_arg3, Obj14488d0::unk00, Obj14488d0::unk08, Obj14488d0::unk10, Obj14488d0::unk18, PtrA14488d0, PtrA14488d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA14488d0;

struct Member0_14488d0
{
};

struct Member1_14488d0
{
};

struct PtrA14488d0
{
    std::uint64_t unk00;  // 00
};

extern Member0_14488d0 g_unk14488d0_0;
extern std::uint32_t g_unk14488d0_1;
extern Member1_14488d0 g_unk14488d0_2;

std::uint32_t Callee13e70a0(void*, std::uint64_t, std::uint64_t);  // callee at 0x13e70a0, declared only
void Callee13a06d0(void*, Member0_14488d0*, void*, std::uint64_t);  // callee at 0x13a06d0, declared only
std::uint8_t Callee128c360(std::uint32_t, std::uint32_t);  // callee at 0x128c360, declared only
std::uint8_t Callee128c380();  // callee at 0x128c380, declared only
std::uint32_t Callee128c340(std::uint32_t);  // callee at 0x128c340, declared only
void Callee12d7c70(std::uint32_t, Member1_14488d0*, void*, std::uint64_t);  // callee at 0x12d7c70, declared only
std::uint8_t Callee128c1a0(std::uint32_t, std::uint32_t);  // callee at 0x128c1a0, declared only
void Callee12d7cb0(std::uint32_t, Member1_14488d0*, void*, std::uint64_t);  // callee at 0x12d7cb0, declared only

// A partial view of the class that owns the function.
class Obj14488d0
{
public:
    bool Function14488d0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3);

    void* unk00;  // 00
    void* unk08;  // 08
    PtrA14488d0* unk10;  // 10
    void* unk18;  // 18
};
