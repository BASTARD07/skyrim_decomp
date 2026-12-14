// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8acca0, Obj8acca0::Function8acca0, Callee854fa0, Member0_8acca0, Callee736e90, Member1_8acca0, Callee639f00, a_arg1, Obj8acca0::unk00, Obj8acca0::unk08, Obj8acca0::unk10, Obj8acca0::unk18, Obj8acca0::unk19, Obj8acca0::unk1A, Obj8acca0::unk1C, Obj8acca0::unk20, Obj8acca0::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8acca0
{
};

struct Member1_8acca0
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee736e90(Member0_8acca0*, std::uint64_t);  // callee at 0x736e90, declared only
void Callee639f00(std::uint64_t, Member1_8acca0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8acca0
{
public:
    void Function8acca0(std::uint64_t a_arg1);

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    Member1_8acca0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    Member0_8acca0 unk24;  // 24
};
