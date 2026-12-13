// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj16ba20, Obj16ba20::Function16ba20, Callee17e840, PtrA16ba20, PtrA16ba20::unk00, PtrA16ba20::unk08, PtrA16ba20::unk10, PtrB16ba20, PtrB16ba20::unk00, PtrB16ba20::unk08, PtrB16ba20::unk10, PtrB16ba20::unk14, PtrB16ba20::unk18, PtrB16ba20::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj16ba20;
struct PtrA16ba20;
struct PtrB16ba20;

struct PtrA16ba20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB16ba20* unk10;  // 10
};

struct PtrB16ba20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};

PtrA16ba20* Callee17e840(Obj16ba20*, std::uint32_t);  // callee at 0x17e840, declared only

// A partial view of the class that owns the function.
class Obj16ba20
{
public:
    bool Function16ba20();
};
