// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje33a40, Obje33a40::Functione33a40, Calleee70130, Obje33a40::unk00, Obje33a40::unk08, Obje33a40::unk10, Obje33a40::unk18, Obje33a40::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee70130(void*, void*);  // callee at 0xe70130, declared only

// A partial view of the class that owns the function.
class Obje33a40
{
public:
    void Functione33a40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
};
