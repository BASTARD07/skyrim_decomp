// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj161f100, Obj161f100::Function161f100, Callee15c1c10, Callee15ee420, Obj161f100::unk00, Obj161f100::unk08, Obj161f100::unk10, Obj161f100::unk18, Obj161f100::unk20, Obj161f100::unk28, Obj161f100::unk30, Obj161f100::unk38, Obj161f100::unk40, Obj161f100::unk48, Obj161f100::unk50, Obj161f100::unk58, PtrA161f100, PtrA161f100::unk00, PtrA161f100::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA161f100;

struct PtrA161f100
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Callee15c1c10(std::uint32_t);  // callee at 0x15c1c10, declared only
void Callee15ee420(PtrA161f100*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x15ee420, declared only

// A partial view of the class that owns the function.
class Obj161f100
{
public:
    void Function161f100();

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
    PtrA161f100* unk58;  // 58
};
