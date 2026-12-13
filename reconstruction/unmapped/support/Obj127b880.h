// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127b880, Obj127b880::Function127b880, g_unk127b880_0, Member0_127b880, Callee10d710, g_unk127b880_1, a_arg1, Obj127b880::unk00, Obj127b880::unk08, PtrA127b880, PtrA127b880::unk00, PtrA127b880::unk08, PtrA127b880::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA127b880;

struct Member0_127b880
{
};

struct PtrA127b880
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
};

extern Member0_127b880 g_unk127b880_0;
extern PtrA127b880* g_unk127b880_1;

void Callee10d710(std::uint64_t, Member0_127b880*, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Obj127b880
{
public:
    std::uint32_t Function127b880(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_127b880* unk08;  // 08
};
