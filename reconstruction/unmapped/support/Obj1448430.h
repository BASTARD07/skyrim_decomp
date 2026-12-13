// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1448430, Obj1448430::Function1448430, Callee13e67c0, g_unk1448430_0, Member0_1448430, Callee13a06d0, g_unk1448430_1, Callee128c360, Callee128c380, Callee128c340, g_unk1448430_2, Member1_1448430, Callee12d7c70, Callee128c1a0, Callee12d7cb0, local, a_arg1, a_arg2, a_arg3, Obj1448430::unk00, Obj1448430::unk08, Obj1448430::unk10, Obj1448430::unk18, Local1448430, Local1448430::unk00, DataB1448430, DataB1448430::unk00, PtrA1448430, PtrA1448430::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1448430;
struct DataB1448430;
struct PtrA1448430;

struct Member0_1448430
{
};

struct Member1_1448430
{
};

struct Local1448430
{
    std::uint32_t unk00;  // 00
};

struct DataB1448430
{
    std::uint8_t unk00;  // 00
};

struct PtrA1448430
{
    std::uint64_t unk00;  // 00
};

extern Member0_1448430 g_unk1448430_0;
extern std::uint32_t g_unk1448430_1;
extern Member1_1448430 g_unk1448430_2;

std::uint32_t Callee13e67c0(void*, std::uint64_t, Local1448430*);  // callee at 0x13e67c0, declared only
void Callee13a06d0(void*, Member0_1448430*, void*, std::uint64_t);  // callee at 0x13a06d0, declared only
std::uint8_t Callee128c360(std::uint32_t, std::uint32_t);  // callee at 0x128c360, declared only
std::uint8_t Callee128c380();  // callee at 0x128c380, declared only
std::uint32_t Callee128c340(std::uint32_t);  // callee at 0x128c340, declared only
void Callee12d7c70(std::uint32_t, Member1_1448430*, void*, std::uint64_t);  // callee at 0x12d7c70, declared only
std::uint8_t Callee128c1a0(std::uint32_t, std::uint32_t);  // callee at 0x128c1a0, declared only
void Callee12d7cb0(std::uint32_t, Member1_1448430*, void*, std::uint64_t);  // callee at 0x12d7cb0, declared only

// A partial view of the class that owns the function.
class Obj1448430
{
public:
    bool Function1448430(std::uint64_t a_arg1, DataB1448430* a_arg2, std::uint8_t a_arg3);

    void* unk00;  // 00
    void* unk08;  // 08
    PtrA1448430* unk10;  // 10
    void* unk18;  // 18
};
