// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb8e3b0, Objb8e3b0::Functionb8e3b0, Calleeb95f50, local, a_arg1, a_arg2, Localb8e3b0, Localb8e3b0::unk00, Localb8e3b0::unk08, Localb8e3b0::unk10, Localb8e3b0::unk18, Localb8e3b0::unk20, Localb8e3b0::unk28, Localb8e3b0::unk30, Localb8e3b0::unk38, Localb8e3b0::unk40, Localb8e3b0::unk48, Localb8e3b0::unk50, Localb8e3b0::unk58, Localb8e3b0::unk60, Localb8e3b0::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb8e3b0;
struct Localb8e3b0;

struct Localb8e3b0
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
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint8_t unk68;  // 68
};

void Calleeb95f50(Localb8e3b0*, Objb8e3b0*, std::uint64_t, std::uint64_t);  // callee at 0xb95f50, declared only

// A partial view of the class that owns the function.
class Objb8e3b0
{
public:
    void Functionb8e3b0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
