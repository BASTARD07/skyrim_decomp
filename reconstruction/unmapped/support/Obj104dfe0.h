// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj104dfe0, Obj104dfe0::Function104dfe0, Callee104ea60, Callee104eca0, Callee104ee70, Callee104f0a0, Callee104eb80, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj104dfe0;

void Callee104ea60(Obj104dfe0*);  // callee at 0x104ea60, declared only
void Callee104eca0(Obj104dfe0*);  // callee at 0x104eca0, declared only
void Callee104ee70(Obj104dfe0*);  // callee at 0x104ee70, declared only
void Callee104f0a0(Obj104dfe0*);  // callee at 0x104f0a0, declared only
void Callee104eb80(Obj104dfe0*, std::uint32_t, std::uint64_t);  // callee at 0x104eb80, declared only

// A partial view of the class that owns the function.
class Obj104dfe0
{
public:
    void Function104dfe0(std::uint8_t a_arg1, std::uint64_t a_arg2);
};
