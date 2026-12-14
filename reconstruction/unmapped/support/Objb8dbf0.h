// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb8dbf0, Objb8dbf0::Functionb8dbf0, Calleeb92300, local, a_arg1, a_arg2, Localb8dbf0, Localb8dbf0::unk00, Localb8dbf0::unk08, Localb8dbf0::unk10, Localb8dbf0::unk18, Localb8dbf0::unk20, Localb8dbf0::unk28, Localb8dbf0::unk30, Localb8dbf0::unk38, Localb8dbf0::unk40, Localb8dbf0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb8dbf0;
struct Localb8dbf0;

struct Localb8dbf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint8_t unk48;  // 48
};

void Calleeb92300(Localb8dbf0*, Objb8dbf0*, std::uint64_t, std::uint64_t);  // callee at 0xb92300, declared only

// A partial view of the class that owns the function.
class Objb8dbf0
{
public:
    void Functionb8dbf0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
