// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8353d0, Obj8353d0::Function8353d0, Callee854f80, Callee854fa0, Member0_8353d0, Callee736f90, Member1_8353d0, Callee639f00, Member2_8353d0, a_arg1, Obj8353d0::unk00, Obj8353d0::unk08, Obj8353d0::unk10, Obj8353d0::unk18, Obj8353d0::unk20, Obj8353d0::unk21, Obj8353d0::unk22, Obj8353d0::unk24, Obj8353d0::unk25, Obj8353d0::unk26, Obj8353d0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8353d0
{
};

struct Member1_8353d0
{
};

struct Member2_8353d0
{
};

void Callee854f80();  // callee at 0x854f80, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee736f90(Member0_8353d0*, std::uint64_t);  // callee at 0x736f90, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8353d0
{
public:
    void Function8353d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_8353d0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    Member1_8353d0 unk24;  // 24
    std::uint8_t unk25;  // 25
    std::uint16_t unk26;  // 26
    Member2_8353d0 unk28;  // 28
};
