// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje03b80, Obje03b80::Functione03b80, Calleed07fb0, Calleed077d0, a_arg1, Obje03b80::unk00, Obje03b80::unk04, Obje03b80::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only
void Calleed077d0(void*);  // callee at 0xd077d0, declared only

// A partial view of the class that owns the function.
class Obje03b80
{
public:
    Obje03b80& Functione03b80(void* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
};
