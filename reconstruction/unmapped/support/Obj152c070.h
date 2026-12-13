// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj152c070, Obj152c070::Function152c070, Calleefee400, Calleefee1d0, Calleefee050, a_arg1, a_arg2, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleefee400(std::uint64_t);  // callee at 0xfee400, declared only
void Calleefee1d0(std::uint64_t, std::uint64_t);  // callee at 0xfee1d0, declared only
void Calleefee050(std::uint64_t);  // callee at 0xfee050, declared only

// A partial view of the class that owns the function.
class Obj152c070
{
public:
    static void Function152c070(std::uint32_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2);
};
