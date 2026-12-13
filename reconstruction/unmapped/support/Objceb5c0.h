// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objceb5c0, Objceb5c0::Functionceb5c0, g_unkceb5c0_0, g_unkceb5c0_1, Calleece3fe0, Callee15a743c, a_arg1, Member0_ceb5c0, Objceb5c0::unk00, Objceb5c0::unk08, Objceb5c0::unk10, Objceb5c0::unk18, Objceb5c0::unk20, Objceb5c0::unk28, Objceb5c0::unk30, Objceb5c0::unk38, Objceb5c0::unk40, Objceb5c0::unk48, Objceb5c0::unk50, Objceb5c0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objceb5c0;

struct Member0_ceb5c0
{
};

extern Member0_ceb5c0 g_unkceb5c0_0;

extern void (*g_unkceb5c0_1)(void*);
void Calleece3fe0(Objceb5c0*);  // callee at 0xce3fe0, declared only
void Callee15a743c(Objceb5c0*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objceb5c0
{
public:
    Objceb5c0& Functionceb5c0(std::uint32_t a_arg1);

    Member0_ceb5c0* unk00;  // 00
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
