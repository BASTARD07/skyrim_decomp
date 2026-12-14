// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbec170, Objbec170::Functionbec170, Member0_bec170, Member1_bec170, Calleebec260, a_arg1, a_arg2, Objbec170::unk00, Objbec170::unk08, Objbec170::unk10, Objbec170::unk18, Objbec170::unk20, Objbec170::unk21, Objbec170::unk22, Objbec170::unk24, Objbec170::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbec170;

struct Member0_bec170
{
};

struct Member1_bec170
{
};

void Calleebec260(std::uint64_t, std::uint64_t, Objbec170*, Member0_bec170*, Member1_bec170*);  // callee at 0xbec260, declared only

// A partial view of the class that owns the function.
class Objbec170
{
public:
    void Functionbec170(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_bec170 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member0_bec170 unk28;  // 28
};
