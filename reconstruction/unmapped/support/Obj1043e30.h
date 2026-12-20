// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xb657f0 (unmapped/support/Objb657f0): source copied, names replaced by placeholders.
// Obj1043e30, Obj1043e30::Function1043e30, Calleeb65a00, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

class Obj1043e30;

void Calleeb65a00(Obj1043e30*, std::uint32_t, std::uint64_t);

// A partial view of the class that owns the function.
class Obj1043e30
{
public:
    void Function1043e30(std::uint64_t a_arg1);
};
