// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj854f50, Obj854f50::Function854f50, Calleece2240, local, Local854f50, Local854f50::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj854f50;
struct Local854f50;

struct Local854f50
{
    std::uint32_t unk00;  // 00
};

void Calleece2240(Local854f50*, Obj854f50*, std::uint32_t);  // callee at 0xce2240, declared only

// A partial view of the class that owns the function.
class Obj854f50
{
public:
    std::uint32_t Function854f50();
};
