// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60f4b0, Obj60f4b0::Function60f4b0, g_unk60f4b0_0, g_unk60f4b0_1, Callee1257f70, Callee60f410: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk60f4b0_1;
extern std::uint64_t g_unk60f4b0_0;

void Callee1257f70(std::uint64_t, std::uint64_t);  // callee at 0x1257f70, declared only
void Callee60f410();  // callee at 0x60f410, declared only

// A partial view of the class that owns the function.
class Obj60f4b0
{
public:
    void Function60f4b0();
};
