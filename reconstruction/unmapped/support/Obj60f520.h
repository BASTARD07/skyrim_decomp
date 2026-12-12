// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60f520, Obj60f520::Function60f520, Callee60f560, local, Local60f520, Local60f520::unk00, Local60f520::unk08, Local60f520::unk10, Local60f520::unk18, Local60f520::unk20, Local60f520::unk28, Local60f520::unk30, Local60f520::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local60f520;

struct Local60f520
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

void Callee60f560(Local60f520*, std::uint32_t);  // callee at 0x60f560, declared only

// A partial view of the class that owns the function.
class Obj60f520
{
public:
    void Function60f520();
};
