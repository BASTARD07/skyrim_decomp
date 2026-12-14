// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj581620, Obj581620::Function581620, g_unk581620_0, g_unk581620_1, Callee12573d0, local, Local581620, Local581620::unk00, Local581620::unk08, Local581620::unk10, Local581620::unk18, Local581620::unk20, Local581620::unk28, Local581620::unk30, Local581620::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local581620;

struct Local581620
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

extern std::uint64_t g_unk581620_1;
extern std::uint64_t g_unk581620_0;

void Callee12573d0(std::uint64_t, std::uint64_t, Local581620*);  // callee at 0x12573d0, declared only

// A partial view of the class that owns the function.
class Obj581620
{
public:
    void Function581620();
};
