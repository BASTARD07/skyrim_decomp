// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59d20, Objc59d20::Objc59d20, Calleeaa26b0, a_arg1, Objc59d20::unk08, Objc59d20::unk0C, Objc59d20::unk10, Objc59d20::~Objc59d20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(std::uint64_t);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the constructor.
class Objc59d20
{
public:
    Objc59d20(std::uint64_t a_arg1);
    virtual ~Objc59d20();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
