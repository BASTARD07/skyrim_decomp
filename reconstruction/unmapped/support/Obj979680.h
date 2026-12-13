// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj979680, Obj979680::Function979680, g_unk979680_0, a_arg1, Obj979680::unk00, Obj979680::unk08, Obj979680::unk10, Obj979680::unk18, Obj979680::unk20, Obj979680::unk28, Obj979680::unk30, Obj979680::unk38, Obj979680::unk40, Obj979680::unk48, Obj979680::unk50, Obj979680::unk58, Obj979680::unk60, PtrA979680, PtrA979680::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA979680;

struct PtrA979680
{
    std::uint32_t unk00;  // 00
};

extern std::uint8_t g_unk979680_0;

// A partial view of the class that owns the function.
class Obj979680
{
public:
    std::uint32_t Function979680(std::uint32_t a_arg1) const;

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
    PtrA979680* unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
};
