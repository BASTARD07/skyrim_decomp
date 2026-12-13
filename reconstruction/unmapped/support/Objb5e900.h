// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5e900, Objb5e900::Functionb5e900, Calleeb82800, Calleeb6a9a0, Calleeb82160, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5e900;

void Calleeb82800();  // callee at 0xb82800, declared only
void Calleeb6a9a0(Objb5e900*, std::uint64_t);  // callee at 0xb6a9a0, declared only
void Calleeb82160(std::uint64_t);  // callee at 0xb82160, declared only

// A partial view of the class that owns the function.
class Objb5e900
{
public:
    void Functionb5e900(std::uint64_t a_arg1);
};
