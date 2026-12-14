// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10aa1e0, Obj10aa1e0::Function10aa1e0, Callee10e60e0, a_arg1, Obj10aa1e0::unk00, Obj10aa1e0::unk08, Obj10aa1e0::unk10, PtrA10aa1e0, PtrA10aa1e0::unk00, PtrA10aa1e0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA10aa1e0;

struct PtrA10aa1e0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

PtrA10aa1e0* Callee10e60e0(void*);  // callee at 0x10e60e0, declared only

// A partial view of the class that owns the function.
class Obj10aa1e0
{
public:
    std::uint32_t Function10aa1e0(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
