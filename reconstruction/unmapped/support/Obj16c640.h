// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj16c640, Obj16c640::Function16c640, Callee17e840, PtrA16c640, PtrA16c640::unk00, PtrA16c640::unk08, PtrA16c640::unk10, PtrA16c640::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj16c640;
struct PtrA16c640;

struct PtrA16c640
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    float unk14;  // 14
};

PtrA16c640* Callee17e840(Obj16c640*, std::uint32_t);  // callee at 0x17e840, declared only

// A partial view of the class that owns the function.
class Obj16c640
{
public:
    float Function16c640();
};
