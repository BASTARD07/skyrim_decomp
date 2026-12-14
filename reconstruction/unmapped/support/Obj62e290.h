// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj62e290, Obj62e290::Function62e290, g_unk62e290_0, g_unk62e290_1, Calleece3fe0, Callee15a743c, a_arg1, Obj62e290::unk00, Obj62e290::unk08, Obj62e290::unk10, Obj62e290::unk18, Obj62e290::unk20, Obj62e290::unk28, Obj62e290::unk30, Obj62e290::unk38, Obj62e290::unk40, Obj62e290::unk48, Obj62e290::unk50, Obj62e290::unk58, Member0_62e290, Obj62e290::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj62e290;

struct Member0_62e290
{
};

extern Member0_62e290 g_unk62e290_0;

extern void (*g_unk62e290_1)(void*);
void Calleece3fe0(Obj62e290*);  // callee at 0xce3fe0, declared only
void Callee15a743c(Obj62e290*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj62e290
{
public:
    Obj62e290& Function62e290(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    void* unk58;  // 58
    Member0_62e290* unk60;  // 60
};
