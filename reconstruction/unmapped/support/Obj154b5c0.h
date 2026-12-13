// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj154b5c0, Obj154b5c0::Function154b5c0, Callee154ad10, g_unk154b5c0_0, Callee1562bf0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj154b5c0;

extern std::uint64_t g_unk154b5c0_0;

void Callee154ad10(Obj154b5c0*, std::uint32_t);  // callee at 0x154ad10, declared only
void Callee1562bf0(std::uint64_t);  // callee at 0x1562bf0, declared only

// A partial view of the class that owns the function.
class Obj154b5c0
{
public:
    void Function154b5c0();
};
