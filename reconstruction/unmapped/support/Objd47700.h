// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd47700, Objd47700::Functiond47700, Calleed64f60, local, a_arg1, Objd47700::unk00, Objd47700::unk08, Locald47700, Locald47700::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locald47700;

struct Locald47700
{
    std::uint32_t unk00;  // 00
};

void Calleed64f60(std::uint64_t, std::uint32_t, Locald47700*);  // callee at 0xd64f60, declared only

// A partial view of the class that owns the function.
class Objd47700
{
public:
    void Functiond47700(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};
