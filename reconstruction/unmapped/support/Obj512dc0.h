// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj512dc0, Obj512dc0::Function512dc0, Callee24dc20, Obj512dc0::unk00, Obj512dc0::unk08, Obj512dc0::unk10, Obj512dc0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee24dc20(void*);  // callee at 0x24dc20, declared only

// A partial view of the class that owns the function.
class Obj512dc0
{
public:
    void Function512dc0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
