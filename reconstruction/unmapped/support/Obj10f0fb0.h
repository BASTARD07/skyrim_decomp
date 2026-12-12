// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f0fb0, Obj10f0fb0::Function10f0fb0, Callee1100be0, Callee10f10d0, Obj10f0fb0::unk00, Obj10f0fb0::unk08, Obj10f0fb0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10f0fb0;

void Callee1100be0(void*, std::uint32_t);  // callee at 0x1100be0, declared only
void Callee10f10d0(Obj10f0fb0*);  // callee at 0x10f10d0, declared only

// A partial view of the class that owns the function.
class Obj10f0fb0
{
public:
    void Function10f0fb0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
