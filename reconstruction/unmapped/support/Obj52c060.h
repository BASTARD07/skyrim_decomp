// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj52c060, Obj52c060::Function52c060, Callee52e790, local, a_arg1, Local52c060: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local52c060;

struct Local52c060
{

};

void Callee52e790(std::uint64_t, Local52c060*);  // callee at 0x52e790, declared only

// A partial view of the class that owns the function.
class Obj52c060
{
public:
    void Function52c060(std::uint64_t a_arg1);
};
