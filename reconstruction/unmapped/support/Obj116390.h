// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj116390, Obj116390::Function116390, Callee10ec50, g_unk116390_0, PtrA116390, PtrA116390::unk00, PtrA116390::unk08, PtrA116390::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA116390;

struct PtrA116390
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern std::uint64_t g_unk116390_0;

PtrA116390* Callee10ec50(std::uint32_t);  // callee at 0x10ec50, declared only

// A partial view of the class that owns the function.
class Obj116390
{
public:
    void Function116390();
};
