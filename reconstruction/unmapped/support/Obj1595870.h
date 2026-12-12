// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1595870, Obj1595870::Function1595870, Calleecdfee0, Callee15954f0, Obj1595870::unk00, Obj1595870::unk08, Obj1595870::unk10, Obj1595870::unk18, Obj1595870::unk20, Obj1595870::unk28, Obj1595870::unk30, Obj1595870::unk38, Obj1595870::unk40, Obj1595870::unk48, Obj1595870::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecdfee0(std::uint32_t);  // callee at 0xcdfee0, declared only
void Callee15954f0(void*);  // callee at 0x15954f0, declared only

// A partial view of the class that owns the function.
class Obj1595870
{
public:
    std::uint32_t Function1595870();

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
    void* unk50;  // 50
};
