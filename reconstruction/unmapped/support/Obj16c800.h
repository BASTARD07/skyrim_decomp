// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj16c800, Obj16c800::Function16c800, Callee17e840, PtrA16c800, PtrA16c800::unk00, PtrA16c800::unk08, PtrA16c800::unk10, PtrA16c800::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj16c800;
struct PtrA16c800;

struct PtrA16c800
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    float unk18;  // 18
};

PtrA16c800* Callee17e840(Obj16c800*, std::uint32_t);  // callee at 0x17e840, declared only

// A partial view of the class that owns the function.
class Obj16c800
{
public:
    float Function16c800();
};
