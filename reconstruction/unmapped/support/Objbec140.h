// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbec140, Objbec140::Functionbec140, Member0_bec140, Member1_bec140, Calleebec540, a_arg1, a_arg2, Objbec140::unk00, Objbec140::unk08, Objbec140::unk10, Objbec140::unk18, Objbec140::unk20, Objbec140::unk21, Objbec140::unk22, Objbec140::unk24, Objbec140::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbec140;

struct Member0_bec140
{
};

struct Member1_bec140
{
};

void Calleebec540(std::uint64_t, std::uint64_t, Objbec140*, Member0_bec140*, Member1_bec140*);  // callee at 0xbec540, declared only

// A partial view of the class that owns the function.
class Objbec140
{
public:
    void Functionbec140(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_bec140 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member0_bec140 unk28;  // 28
};
