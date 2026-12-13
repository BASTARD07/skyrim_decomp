// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e730, Obja7e730::Functiona7e730, Member0_a7e730, Calleea7cbd0, Callee15a743c, g_unka7e730_0, a_arg1, DataAa7e730, DataAa7e730::unk00, DataAa7e730::unk08, DataAa7e730::unk10, DataAa7e730::unk18, DataAa7e730::unk20, DataAa7e730::unk28, DataAa7e730::unk2C, DataAa7e730::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAa7e730;

struct Member0_a7e730
{
};

struct DataAa7e730
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    Member0_a7e730 unk30;  // 30
};

void Calleea7cbd0(Member0_a7e730*);  // callee at 0xa7cbd0, declared only
void Callee15a743c(DataAa7e730*, std::uint32_t);  // callee at 0x15a743c, declared only
extern void (*g_unka7e730_0)(void*);

// A partial view of the class that owns the function.
class Obja7e730
{
public:
    void Functiona7e730(DataAa7e730* a_arg1);
};
