// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e4fe0, Obj6e4fe0::Function6e4fe0, g_unk6e4fe0_0, Callee65a1b0, Calleeec1d30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk6e4fe0_0;

void Callee65a1b0(std::uint64_t);  // callee at 0x65a1b0, declared only
void Calleeec1d30(std::uint32_t);  // callee at 0xec1d30, declared only

// A partial view of the class that owns the function.
class Obj6e4fe0
{
public:
    void Function6e4fe0();
};
