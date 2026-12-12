// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb8dc20, Objb8dc20::Functionb8dc20, Calleeb94d30, local, a_arg1, a_arg2, Localb8dc20, Localb8dc20::unk00, Localb8dc20::unk08, Localb8dc20::unk10, Localb8dc20::unk18, Localb8dc20::unk20, Localb8dc20::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb8dc20;
struct Localb8dc20;

struct Localb8dc20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t unk28;  // 28
};

void Calleeb94d30(Localb8dc20*, Objb8dc20*, std::uint64_t, std::uint64_t);  // callee at 0xb94d30, declared only

// A partial view of the class that owns the function.
class Objb8dc20
{
public:
    void Functionb8dc20(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
