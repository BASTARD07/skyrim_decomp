// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9a73e0, Obj9a73e0::Function9a73e0, g_unk9a73e0_0, Calleeceef40, Calleecefed0, Callee935cc0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk9a73e0_0;

void Calleeceef40(std::uint64_t);  // callee at 0xceef40, declared only
void Calleecefed0(std::uint64_t);  // callee at 0xcefed0, declared only
void Callee935cc0();  // callee at 0x935cc0, declared only

// A partial view of the class that owns the function.
class Obj9a73e0
{
public:
    void Function9a73e0();
};
