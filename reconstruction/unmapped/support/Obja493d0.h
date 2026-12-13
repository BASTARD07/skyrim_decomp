// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja493d0, Obja493d0::Functiona493d0, Callee1da110, g_unka493d0_0, Member0_a493d0, Callee2dfa00, Member1_a493d0, Callee16ff80, Callee2f11b0, g_unka493d0_1, Member2_a493d0, a_arg1, a_arg2, a_arg3, DataBa493d0, DataBa493d0::unk00, DataBa493d0::unk08, DataBa493d0::unk10, DataBa493d0::unk18, DataBa493d0::unk20, DataBa493d0::unk28, DataBa493d0::unk30, DataBa493d0::unk38, DataBa493d0::unk40, DataBa493d0::unk48, DataBa493d0::unk50, DataBa493d0::unk58, DataBa493d0::unk60, DataBa493d0::unk68, DataBa493d0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBa493d0;

struct Member0_a493d0
{
};

struct Member1_a493d0
{
};

struct Member2_a493d0
{
};

struct DataBa493d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member1_a493d0 unk70;  // 70
};

extern Member2_a493d0 g_unka493d0_1;
extern Member0_a493d0 g_unka493d0_0;

std::uint32_t Callee1da110(DataBa493d0*);  // callee at 0x1da110, declared only
void Callee2dfa00(DataBa493d0*, void*);  // callee at 0x2dfa00, declared only
void Callee16ff80(Member1_a493d0*);  // callee at 0x16ff80, declared only
void Callee2f11b0(DataBa493d0*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);  // callee at 0x2f11b0, declared only

// A partial view of the class that owns the function.
class Obja493d0
{
public:
    void Functiona493d0(void* a_arg1, DataBa493d0* a_arg2, std::uint8_t a_arg3);
};
