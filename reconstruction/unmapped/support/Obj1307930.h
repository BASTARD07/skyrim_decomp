// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1307930, Obj1307930::Function1307930, g_unk1307930_0, Callee1390650: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1307930;

extern std::uint64_t (*g_unk1307930_0)(std::uint32_t);
void Callee1390650(std::uint64_t, Obj1307930*);  // callee at 0x1390650, declared only

// A partial view of the class that owns the function.
class Obj1307930
{
public:
    void Function1307930();
};
