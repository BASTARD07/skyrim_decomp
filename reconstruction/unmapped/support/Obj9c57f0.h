// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9c57f0, Obj9c57f0::Function9c57f0, Callee9c5620, Member0_9c57f0, Obj9c57f0::unk00, Obj9c57f0::unk08, Obj9c57f0::unk10, Obj9c57f0::unk18, Obj9c57f0::unk20, Obj9c57f0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9c57f0
{
};

void Callee9c5620();  // callee at 0x9c5620, declared only

// A partial view of the class that owns the function.
class Obj9c57f0
{
public:
    Member0_9c57f0* Function9c57f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_9c57f0 unk28;  // 28
};
