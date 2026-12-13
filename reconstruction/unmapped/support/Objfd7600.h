// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfd7600, Objfd7600::Functionfd7600, Member0_fd7600, Calleefd6f30, Member1_fd7600, Calleeecd3f0, Calleefc79a0, Callee15a743c, a_arg1, Objfd7600::unk00, Objfd7600::unk08, Objfd7600::unk10, Objfd7600::unk18, Objfd7600::unk20, Objfd7600::unk28, Objfd7600::unk30, Objfd7600::unk38, Objfd7600::unk39, Objfd7600::unk3A, Objfd7600::unk3C, Objfd7600::unk40, Objfd7600::unk48, Objfd7600::unk50, Objfd7600::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfd7600;

struct Member0_fd7600
{
};

struct Member1_fd7600
{
};

void Calleefd6f30(Member0_fd7600*);  // callee at 0xfd6f30, declared only
void Calleeecd3f0(Member1_fd7600*);  // callee at 0xecd3f0, declared only
void Calleefc79a0(Objfd7600*);  // callee at 0xfc79a0, declared only
void Callee15a743c(Objfd7600*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objfd7600
{
public:
    Objfd7600& Functionfd7600(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_fd7600 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member0_fd7600 unk58;  // 58
};
