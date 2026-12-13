// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj82cf00, Obj82cf00::Function82cf00, Callee854f80, Callee639b00, Member0_82cf00, Callee639f00, Member1_82cf00, a_arg1, Obj82cf00::unk00, Obj82cf00::unk08, Obj82cf00::unk10, Obj82cf00::unk18, Obj82cf00::unk19, Obj82cf00::unk1A, Obj82cf00::unk1C, Obj82cf00::unk20, Obj82cf00::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_82cf00
{
};

struct Member1_82cf00
{
};

void Callee854f80();  // callee at 0x854f80, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj82cf00
{
public:
    void Function82cf00(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    Member0_82cf00 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    Member1_82cf00 unk28;  // 28
};
