// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj19bb30, Obj19bb30::Function19bb30, Member0_19bb30, Callee19aa30, Member1_19bb30, Calleeecd3f0, Calleefc79a0, Callee15a743c, a_arg1, Obj19bb30::unk00, Obj19bb30::unk08, Obj19bb30::unk10, Obj19bb30::unk18, Obj19bb30::unk20, Obj19bb30::unk28, Obj19bb30::unk30, Obj19bb30::unk38, Obj19bb30::unk39, Obj19bb30::unk3A, Obj19bb30::unk3C, Obj19bb30::unk40, Obj19bb30::unk48, Obj19bb30::unk50, Obj19bb30::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj19bb30;

struct Member0_19bb30
{
};

struct Member1_19bb30
{
};

void Callee19aa30(Member0_19bb30*);  // callee at 0x19aa30, declared only
void Calleeecd3f0(Member1_19bb30*);  // callee at 0xecd3f0, declared only
void Calleefc79a0(Obj19bb30*);  // callee at 0xfc79a0, declared only
void Callee15a743c(Obj19bb30*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj19bb30
{
public:
    Obj19bb30& Function19bb30(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_19bb30 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member0_19bb30 unk58;  // 58
};
