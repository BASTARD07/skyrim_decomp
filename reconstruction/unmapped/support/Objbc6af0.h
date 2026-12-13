// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbc6af0, Objbc6af0::Functionbc6af0, Member0_bc6af0, Calleebc5f70, Member1_bc6af0, Calleeecd3f0, Calleefc79a0, Callee15a743c, a_arg1, Objbc6af0::unk00, Objbc6af0::unk08, Objbc6af0::unk10, Objbc6af0::unk18, Objbc6af0::unk20, Objbc6af0::unk28, Objbc6af0::unk30, Objbc6af0::unk38, Objbc6af0::unk39, Objbc6af0::unk3A, Objbc6af0::unk3C, Objbc6af0::unk40, Objbc6af0::unk48, Objbc6af0::unk50, Objbc6af0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbc6af0;

struct Member0_bc6af0
{
};

struct Member1_bc6af0
{
};

void Calleebc5f70(Member0_bc6af0*);  // callee at 0xbc5f70, declared only
void Calleeecd3f0(Member1_bc6af0*);  // callee at 0xecd3f0, declared only
void Calleefc79a0(Objbc6af0*);  // callee at 0xfc79a0, declared only
void Callee15a743c(Objbc6af0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objbc6af0
{
public:
    Objbc6af0& Functionbc6af0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_bc6af0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member0_bc6af0 unk58;  // 58
};
