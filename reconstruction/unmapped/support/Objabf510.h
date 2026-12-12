// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objabf510, Objabf510::Functionabf510, Calleeabf360, local, a_arg1, a_arg2, Localabf510, Localabf510::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objabf510;
struct Localabf510;

struct Localabf510
{
    std::uint64_t unk00;  // 00
};

void Calleeabf360(Objabf510*, std::uint64_t, Localabf510*);  // callee at 0xabf360, declared only

// A partial view of the class that owns the function.
class Objabf510
{
public:
    std::uint64_t Functionabf510(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
