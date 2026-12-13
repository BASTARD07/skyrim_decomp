// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj82db20, Obj82db20::Function82db20, Callee82cf00, Callee639b00, Member0_82db20, Callee639f00, Member1_82db20, a_arg1, Obj82db20::unk00, Obj82db20::unk08, Obj82db20::unk10, Obj82db20::unk18, Obj82db20::unk20, Obj82db20::unk28, Obj82db20::unk30, Obj82db20::unk38, Obj82db20::unk39, Obj82db20::unk3A, Obj82db20::unk3C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj82db20;

struct Member0_82db20
{
};

struct Member1_82db20
{
};

void Callee82cf00(Obj82db20*, std::uint64_t);  // callee at 0x82cf00, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj82db20
{
public:
    void Function82db20(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
    Member0_82db20 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    Member1_82db20 unk3C;  // 3C
};
