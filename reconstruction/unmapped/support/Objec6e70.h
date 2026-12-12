// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec6e70, Objec6e70::Functionec6e70, Member0_ec6e70, Calleeeb11e0, Calleeeb12c0, a_arg1, Objec6e70::unk00, Objec6e70::unk08, Objec6e70::unk10, Objec6e70::unk18, Objec6e70::unk20, Objec6e70::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ec6e70
{
};

void Calleeeb11e0(std::uint64_t, Member0_ec6e70*);  // callee at 0xeb11e0, declared only
void Calleeeb12c0(Member0_ec6e70*, std::uint32_t);  // callee at 0xeb12c0, declared only

// A partial view of the class that owns the function.
class Objec6e70
{
public:
    void Functionec6e70(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_ec6e70 unk28;  // 28
};
