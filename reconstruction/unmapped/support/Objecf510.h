// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecf510, Objecf510::Functionecf510, Calleeecfec0, local, a_arg1, a_arg2, Localecf510, Localecf510::unk00, Localecf510::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objecf510;
struct Localecf510;

struct Localecf510
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleeecfec0(Objecf510*, Localecf510*);  // callee at 0xecfec0, declared only

// A partial view of the class that owns the function.
class Objecf510
{
public:
    void Functionecf510(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
