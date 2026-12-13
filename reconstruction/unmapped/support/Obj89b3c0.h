// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj89b3c0, Obj89b3c0::Function89b3c0, Callee8e44b0, Callee854fa0, a_arg1, Obj89b3c0::unk00, Obj89b3c0::unk08, Obj89b3c0::unk10, Obj89b3c0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee8e44b0();  // callee at 0x8e44b0, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj89b3c0
{
public:
    void Function89b3c0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
