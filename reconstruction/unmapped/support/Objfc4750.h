// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfc4750, Objfc4750::Functionfc4750, g_unkfc4750_0, g_unkfc4750_1, Calleece3fe0, Callee15a743c, a_arg1, Member0_fc4750, Objfc4750::unk00, Objfc4750::unk08, Objfc4750::unk10, Objfc4750::unk18, Objfc4750::unk20, Objfc4750::unk28, Objfc4750::unk30, Objfc4750::unk38, Objfc4750::unk40, Objfc4750::unk48, Objfc4750::unk50, Objfc4750::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfc4750;

struct Member0_fc4750
{
};

extern Member0_fc4750 g_unkfc4750_0;

extern void (*g_unkfc4750_1)(void*);
void Calleece3fe0(Objfc4750*);  // callee at 0xce3fe0, declared only
void Callee15a743c(Objfc4750*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objfc4750
{
public:
    Objfc4750& Functionfc4750(std::uint32_t a_arg1);

    Member0_fc4750* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    void* unk50;  // 50
    void* unk58;  // 58
};
