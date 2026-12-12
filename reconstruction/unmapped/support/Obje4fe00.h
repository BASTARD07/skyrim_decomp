// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje4fe00, Obje4fe00::Functione4fe00, Calleee45510, Obje4fe00::Vfunc00, Obje4fe00::Vfunc01, Obje4fe00::unk08, Obje4fe00::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee45510(void*);  // callee at 0xe45510, declared only

// A partial view of the class that owns the function.
class Obje4fe00
{
public:
    void Functione4fe00();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01(std::uint32_t);  // 01

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
