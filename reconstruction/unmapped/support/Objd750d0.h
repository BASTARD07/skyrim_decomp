// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd750d0, Objd750d0::Functiond750d0, Calleed75510, local, a_arg1, Locald750d0, Locald750d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd750d0;
struct Locald750d0;

struct Locald750d0
{
    Objd750d0* unk00;  // 00
};

std::uint32_t Calleed75510(Locald750d0*, std::uint32_t, std::uint32_t);  // callee at 0xd75510, declared only

// A partial view of the class that owns the function.
class Objd750d0
{
public:
    bool Functiond750d0(std::uint32_t a_arg1);
};
