// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8db7a0, Obj8db7a0::Function8db7a0, Callee8ddef0, Callee17ad80, local, a_arg1, Obj8db7a0::unk00, Obj8db7a0::unk08, Local8db7a0, Local8db7a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local8db7a0;

struct Local8db7a0
{
    std::uint32_t unk00;  // 00
};

void Callee8ddef0();  // callee at 0x8ddef0, declared only
void Callee17ad80(std::uint64_t, Local8db7a0*, std::uint32_t);  // callee at 0x17ad80, declared only

// A partial view of the class that owns the function.
class Obj8db7a0
{
public:
    void Function8db7a0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
