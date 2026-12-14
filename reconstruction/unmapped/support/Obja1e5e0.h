// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja1e5e0, Obja1e5e0::Functiona1e5e0, Calleecd48e0, Calleecd4b00, local, a_arg1, a_arg2, a_arg3, Locala1e5e0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locala1e5e0;

struct Locala1e5e0
{

};

void Calleecd48e0(Locala1e5e0*, std::uint64_t);  // callee at 0xcd48e0, declared only
void Calleecd4b00(Locala1e5e0*, float);  // callee at 0xcd4b00, declared only

// A partial view of the class that owns the function.
class Obja1e5e0
{
public:
    void Functiona1e5e0(void* a_arg1, std::uint64_t a_arg2, float a_arg3);
};
