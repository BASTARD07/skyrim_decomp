// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecf8d0, Objecf8d0::Functionecf8d0, Calleeecff70, local, a_arg1, a_arg2, Localecf8d0, Localecf8d0::unk00, Localecf8d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objecf8d0;
struct Localecf8d0;

struct Localecf8d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleeecff70(Objecf8d0*, Localecf8d0*);  // callee at 0xecff70, declared only

// A partial view of the class that owns the function.
class Objecf8d0
{
public:
    void Functionecf8d0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
