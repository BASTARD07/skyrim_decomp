// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje50000, Obje50000::Functione50000, Calleee45e30, Obje50000::Vfunc00, Obje50000::Vfunc01, Obje50000::unk08, Obje50000::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee45e30(void*);  // callee at 0xe45e30, declared only

// A partial view of the class that owns the function.
class Obje50000
{
public:
    void Functione50000();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
