// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1447eb0, Obj1447eb0::Function1447eb0, Callee13e6ad0, g_unk1447eb0_0, Member0_1447eb0, Callee13a06d0, g_unk1447eb0_1, Callee128c360, Callee128c380, Callee128c340, g_unk1447eb0_2, Member1_1447eb0, Callee12d7c70, Callee128c1a0, Callee12d7cb0, local, a_arg1, a_arg2, a_arg3, Obj1447eb0::unk00, Obj1447eb0::unk08, Obj1447eb0::unk10, Obj1447eb0::unk18, Local1447eb0, Local1447eb0::unk00, DataB1447eb0, DataB1447eb0::unk00, PtrA1447eb0, PtrA1447eb0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local1447eb0;
struct DataB1447eb0;
struct PtrA1447eb0;

struct Member0_1447eb0
{
};

struct Member1_1447eb0
{
};

struct Local1447eb0
{
    std::uint64_t unk00;  // 00
};

struct DataB1447eb0
{
    std::uint64_t unk00;  // 00
};

struct PtrA1447eb0
{
    std::uint64_t unk00;  // 00
};

extern Member0_1447eb0 g_unk1447eb0_0;
extern std::uint32_t g_unk1447eb0_1;
extern Member1_1447eb0 g_unk1447eb0_2;

std::uint32_t Callee13e6ad0(void*, std::uint64_t, Local1447eb0*);  // callee at 0x13e6ad0, declared only
void Callee13a06d0(void*, Member0_1447eb0*, void*, std::uint64_t);  // callee at 0x13a06d0, declared only
std::uint8_t Callee128c360(std::uint32_t, std::uint32_t);  // callee at 0x128c360, declared only
std::uint8_t Callee128c380();  // callee at 0x128c380, declared only
std::uint32_t Callee128c340(std::uint32_t);  // callee at 0x128c340, declared only
void Callee12d7c70(std::uint32_t, Member1_1447eb0*, void*, std::uint64_t);  // callee at 0x12d7c70, declared only
std::uint8_t Callee128c1a0(std::uint32_t, std::uint32_t);  // callee at 0x128c1a0, declared only
void Callee12d7cb0(std::uint32_t, Member1_1447eb0*, void*, std::uint64_t);  // callee at 0x12d7cb0, declared only

// A partial view of the class that owns the function.
class Obj1447eb0
{
public:
    bool Function1447eb0(std::uint64_t a_arg1, DataB1447eb0* a_arg2, std::uint8_t a_arg3);

    void* unk00;  // 00
    void* unk08;  // 08
    PtrA1447eb0* unk10;  // 10
    void* unk18;  // 18
};
