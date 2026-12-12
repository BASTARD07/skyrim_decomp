// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60f860, Obj60f860::Function60f860, Callee60f560, g_unk60f860_0, local, Local60f860, Local60f860::unk00, Local60f860::unk08, Local60f860::unk10, Local60f860::unk18, Local60f860::unk20, Local60f860::unk28, Local60f860::unk30, Local60f860::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local60f860;

struct Local60f860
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

extern std::uint8_t g_unk60f860_0;

void Callee60f560(Local60f860*, std::uint32_t);  // callee at 0x60f560, declared only

// A partial view of the class that owns the function.
class Obj60f860
{
public:
    void Function60f860();
};
