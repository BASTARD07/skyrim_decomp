// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14a3750, Obj14a3750::Function14a3750, Calleece2510, local, Obj14a3750::unk00, Obj14a3750::unk04, Obj14a3750::unk08, Local14a3750, Local14a3750::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local14a3750;

struct Local14a3750
{
    std::uint32_t unk00;  // 00
};

void Calleece2510(Local14a3750*, void*, std::uint32_t);  // callee at 0xce2510, declared only

// A partial view of the class that owns the function.
class Obj14a3750
{
public:
    std::uint32_t Function14a3750();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
};
