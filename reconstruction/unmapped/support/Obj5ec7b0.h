// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ec7b0, Obj5ec7b0::Function5ec7b0, Callee17e640, Callee3f2bb0, g_unk5ec7b0_0, local, a_arg1, a_arg2, Obj5ec7b0::unk00, Obj5ec7b0::unk08, Obj5ec7b0::unk10, Obj5ec7b0::unk18, Obj5ec7b0::unk20, Obj5ec7b0::unk28, Obj5ec7b0::unk30, Obj5ec7b0::unk38, Local5ec7b0, Local5ec7b0::unk00, PtrB5ec7b0, PtrB5ec7b0::unk00, PtrB5ec7b0::unk08, PtrB5ec7b0::unk10, PtrB5ec7b0::unk18, PtrB5ec7b0::unk20, PtrB5ec7b0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local5ec7b0;
struct PtrB5ec7b0;

struct Local5ec7b0
{
    std::uint32_t unk00;  // 00
};

struct PtrB5ec7b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

extern std::uint32_t g_unk5ec7b0_0;

void Callee17e640(Local5ec7b0*, PtrB5ec7b0*);  // callee at 0x17e640, declared only
void Callee3f2bb0(void*, std::uint32_t, Local5ec7b0*, std::uint32_t);  // callee at 0x3f2bb0, declared only

// A partial view of the class that owns the function.
class Obj5ec7b0
{
public:
    void Function5ec7b0(std::uint32_t a_arg1, std::uint8_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrB5ec7b0* unk38;  // 38
};
