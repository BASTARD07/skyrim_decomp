// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objba8850, Objba8850::Functionba8850, Calleeb54b70, Member0_ba8850, Calleeb4aea0, a_arg1, Objba8850::unk00, Objba8850::unk08, Objba8850::unk10, Objba8850::unk11, Objba8850::unk12, Objba8850::unk14, Objba8850::unk18, Objba8850::unk19, Objba8850::unk1A, Objba8850::unk1C, Objba8850::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ba8850
{
};

void Calleeb54b70(std::uint64_t, void*, std::uint32_t);  // callee at 0xb54b70, declared only
void Calleeb4aea0(void*, Member0_ba8850*);  // callee at 0xb4aea0, declared only

// A partial view of the class that owns the function.
class Objba8850
{
public:
    void Functionba8850(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_ba8850 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
};
