// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b3b30, Obj8b3b30::Function8b3b30, Callee55f110, local, a_arg1, Local8b3b30, Local8b3b30::unk00, Local8b3b30::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local8b3b30;

struct Local8b3b30
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};

void Callee55f110(std::uint64_t, Local8b3b30*, std::uint32_t);  // callee at 0x55f110, declared only

// A partial view of the class that owns the function.
class Obj8b3b30
{
public:
    void Function8b3b30(std::uint64_t a_arg1);
};
