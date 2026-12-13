// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj16ba60, Obj16ba60::Function16ba60, Callee17e840, a_arg1, PtrA16ba60, PtrA16ba60::unk00, PtrA16ba60::unk08, PtrA16ba60::unk10, PtrB16ba60, PtrB16ba60::unk00, PtrB16ba60::unk08, PtrB16ba60::unk10, PtrB16ba60::unk18, PtrB16ba60::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj16ba60;
struct PtrA16ba60;
struct PtrB16ba60;

struct PtrA16ba60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB16ba60* unk10;  // 10
};

struct PtrB16ba60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};

PtrA16ba60* Callee17e840(Obj16ba60*, std::uint32_t);  // callee at 0x17e840, declared only

// A partial view of the class that owns the function.
class Obj16ba60
{
public:
    void Function16ba60(std::uint8_t a_arg1);
};
