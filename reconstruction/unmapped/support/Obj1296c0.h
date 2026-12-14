// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1296c0, Obj1296c0::Function1296c0, Callee10ec50, Obj1296c0::unk00, PtrA1296c0, PtrA1296c0::unk00, PtrA1296c0::unk08, PtrA1296c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1296c0;

struct PtrA1296c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

PtrA1296c0* Callee10ec50(std::uint32_t);  // callee at 0x10ec50, declared only

// A partial view of the class that owns the function.
class Obj1296c0
{
public:
    void Function1296c0();

    std::uint64_t unk00;  // 00
};
