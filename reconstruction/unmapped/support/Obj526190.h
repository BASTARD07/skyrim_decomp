// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj526190, Obj526190::Function526190, Callee5254b0, Callee525280, a_arg1, Obj526190::unk00, Obj526190::unk08, Obj526190::unk10, Obj526190::unk18, Obj526190::unk20, Obj526190::unk24, Obj526190::unk28, Obj526190::unk30, Obj526190::unk38, Obj526190::unk40, Obj526190::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj526190;

void Callee5254b0(Obj526190*, void*);  // callee at 0x5254b0, declared only
void Callee525280(Obj526190*, float);  // callee at 0x525280, declared only

// A partial view of the class that owns the function.
class Obj526190
{
public:
    void Function526190(float a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    std::uint32_t unk48;  // 48
};
