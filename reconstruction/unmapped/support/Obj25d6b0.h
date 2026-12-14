// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj25d6b0, Obj25d6b0::Function25d6b0, Member0_25d6b0, Callee25d580, Member1_25d6b0, Calleeecd3f0, Calleefc79a0, Callee15a743c, a_arg1, Obj25d6b0::unk00, Obj25d6b0::unk08, Obj25d6b0::unk10, Obj25d6b0::unk18, Obj25d6b0::unk20, Obj25d6b0::unk28, Obj25d6b0::unk30, Obj25d6b0::unk38, Obj25d6b0::unk39, Obj25d6b0::unk3A, Obj25d6b0::unk3C, Obj25d6b0::unk40, Obj25d6b0::unk48, Obj25d6b0::unk50, Obj25d6b0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj25d6b0;

struct Member0_25d6b0
{
};

struct Member1_25d6b0
{
};

void Callee25d580(Member0_25d6b0*);  // callee at 0x25d580, declared only
void Calleeecd3f0(Member1_25d6b0*);  // callee at 0xecd3f0, declared only
void Calleefc79a0(Obj25d6b0*);  // callee at 0xfc79a0, declared only
void Callee15a743c(Obj25d6b0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj25d6b0
{
public:
    Obj25d6b0& Function25d6b0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_25d6b0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member0_25d6b0 unk58;  // 58
};
