// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj532e80, Obj532e80::Function532e80, Callee36dc90, Callee5332f0, a_arg1, a_arg2, Obj532e80::unk00, Obj532e80::unk04, PtrA532e80, PtrA532e80::unk00, PtrA532e80::unk08, PtrA532e80::unk10, PtrB532e80, PtrB532e80::unk00, PtrB532e80::unk04, PtrB532e80::unk08, PtrB532e80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA532e80;
struct PtrB532e80;

struct PtrA532e80
{
    PtrB532e80* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

struct PtrB532e80
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

std::uint64_t Callee36dc90();  // callee at 0x36dc90, declared only
PtrA532e80* Callee5332f0(std::uint64_t, std::uint32_t);  // callee at 0x5332f0, declared only

// A partial view of the class that owns the function.
class Obj532e80
{
public:
    bool Function532e80(std::uint32_t a_arg1, std::uint32_t a_arg2);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
