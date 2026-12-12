// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9c57c0, Obj9c57c0::Function9c57c0, Callee9c5620, Member0_9c57c0, Obj9c57c0::unk00, Obj9c57c0::unk08, Obj9c57c0::unk10, Obj9c57c0::unk18, Obj9c57c0::unk20, Obj9c57c0::unk28, Obj9c57c0::unk30, Obj9c57c0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9c57c0
{
};

void Callee9c5620();  // callee at 0x9c5620, declared only

// A partial view of the class that owns the function.
class Obj9c57c0
{
public:
    Member0_9c57c0* Function9c57c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_9c57c0 unk38;  // 38
};
