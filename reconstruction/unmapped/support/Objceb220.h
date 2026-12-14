// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objceb220, Objceb220::Functionceb220, g_unkceb220_0, g_unkceb220_1, Calleece3fe0, Member0_ceb220, Objceb220::unk00, Objceb220::unk08, Objceb220::unk10, Objceb220::unk18, Objceb220::unk20, Objceb220::unk28, Objceb220::unk30, Objceb220::unk38, Objceb220::unk40, Objceb220::unk48, Objceb220::unk50, Objceb220::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objceb220;

struct Member0_ceb220
{
};

extern Member0_ceb220 g_unkceb220_0;

extern void (*g_unkceb220_1)(void*);
void Calleece3fe0(Objceb220*);  // callee at 0xce3fe0, declared only

// A partial view of the class that owns the function.
class Objceb220
{
public:
    void Functionceb220();

    Member0_ceb220* unk00;  // 00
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
