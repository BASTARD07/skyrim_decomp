// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj82bb90, Obj82bb90::Function82bb90, i, p, Obj82bb90::unk00, PtrA82bb90, PtrA82bb90::unk00, PtrA82bb90::unk08, PtrA82bb90::unk0C, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA82bb90;

struct PtrA82bb90
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the function.
class Obj82bb90
{
public:
    void Function82bb90(std::uint32_t a_arg1, std::uint32_t a_arg2) const;

    PtrA82bb90* unk00;  // 00
};
