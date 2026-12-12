// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b7e00, Obj12b7e00::Function12b7e00, Callee15a6ede, Callee12b8530, Obj12b7e00::unk00, Obj12b7e00::unk08, Obj12b7e00::unk10, Obj12b7e00::unk18, Obj12b7e00::unk20, Obj12b7e00::unk28, Obj12b7e00::unk30, Obj12b7e00::unk38, Obj12b7e00::unk40, Obj12b7e00::unk48, Obj12b7e00::unk50, Obj12b7e00::unk58, Obj12b7e00::unk60, Obj12b7e00::unk68, Obj12b7e00::unk70, Obj12b7e00::unk78, Obj12b7e00::unk80, Obj12b7e00::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12b7e00;

std::uint64_t Callee15a6ede();  // callee at 0x15a6ede, declared only
void Callee12b8530(Obj12b7e00*);  // callee at 0x12b8530, declared only

// A partial view of the class that owns the function.
class Obj12b7e00
{
public:
    void Function12b7e00();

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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
