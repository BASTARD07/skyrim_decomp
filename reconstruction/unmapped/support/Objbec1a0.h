// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbec1a0, Objbec1a0::Functionbec1a0, Member0_bec1a0, Member1_bec1a0, Calleebec3d0, a_arg1, a_arg2, Objbec1a0::unk00, Objbec1a0::unk08, Objbec1a0::unk10, Objbec1a0::unk18, Objbec1a0::unk20, Objbec1a0::unk21, Objbec1a0::unk22, Objbec1a0::unk24, Objbec1a0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbec1a0;

struct Member0_bec1a0
{
};

struct Member1_bec1a0
{
};

void Calleebec3d0(std::uint64_t, std::uint64_t, Objbec1a0*, Member0_bec1a0*, Member1_bec1a0*);  // callee at 0xbec3d0, declared only

// A partial view of the class that owns the function.
class Objbec1a0
{
public:
    void Functionbec1a0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_bec1a0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member0_bec1a0 unk28;  // 28
};
