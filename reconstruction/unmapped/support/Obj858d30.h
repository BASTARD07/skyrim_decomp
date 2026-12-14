// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj858d30, Obj858d30::Function858d30, Member0_858d30, Callee442b40, Member1_858d30, Callee637ab0, Member2_858d30, Callee8589c0, Member3_858d30, Callee637e70, g_unk858d30_0, Callee85c4d0, a_arg1, Obj858d30::unk00, Obj858d30::unk08, Obj858d30::unk10, Obj858d30::unk11, Obj858d30::unk12, Obj858d30::unk14, Obj858d30::unk15, Obj858d30::unk16, Obj858d30::unk18, Obj858d30::unk19, Obj858d30::unk1A, Obj858d30::unk1C, Obj858d30::unk20, Obj858d30::unk28, PtrA858d30, PtrA858d30::unk00, PtrA858d30::unk08, PtrA858d30::unk10, PtrA858d30::unk18, PtrA858d30::unk20, PtrA858d30::unk28, PtrA858d30::unk30, PtrA858d30::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj858d30;

struct Member0_858d30
{
};

struct Member1_858d30
{
};

struct Member2_858d30
{
};

struct Member3_858d30
{
};

struct PtrA858d30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void* unk38;  // 38
};

extern PtrA858d30* g_unk858d30_0;

void Callee442b40(std::uint64_t, Member0_858d30*);  // callee at 0x442b40, declared only
void Callee637ab0(std::uint64_t, Member1_858d30*);  // callee at 0x637ab0, declared only
void Callee8589c0(Member2_858d30*, std::uint64_t);  // callee at 0x8589c0, declared only
void Callee637e70(std::uint64_t, Member3_858d30*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only
void Callee85c4d0(void*, Obj858d30*);  // callee at 0x85c4d0, declared only

// A partial view of the class that owns the function.
class Obj858d30
{
public:
    void Function858d30(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_858d30 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member1_858d30 unk14;  // 14
    std::uint8_t unk15;  // 15
    std::uint16_t unk16;  // 16
    Member2_858d30 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    Member3_858d30 unk28;  // 28
};
