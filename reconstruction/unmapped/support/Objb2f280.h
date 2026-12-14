// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2f280, Objb2f280::Functionb2f280, Member0_b2f280, Calleeaa77d0, Calleeaa2770, Objb2f280::unk00, Objb2f280::unk08, Objb2f280::unk10, Member0_b2f280::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b2f280
{
    std::uint64_t unk00;  // 00
};

void Calleeaa77d0(void*);  // callee at 0xaa77d0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objb2f280
{
public:
    void Functionb2f280();

    std::uint64_t unk00;  // 00
    Member0_b2f280 unk08;  // 08
    void* unk10;  // 10
};
