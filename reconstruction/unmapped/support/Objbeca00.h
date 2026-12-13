// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbeca00, Objbeca00::Objbeca00, Member0_beca00, Calleec45020, Calleebef390, a_arg1, Objbeca00::unk08, Objbeca00::unk0C, Objbeca00::unk10, Objbeca00::~Objbeca00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_beca00
{
};

void Calleec45020(Member0_beca00*);  // callee at 0xc45020, declared only
void Calleebef390(Member0_beca00*, std::uint64_t);  // callee at 0xbef390, declared only

// A partial view of the class that owns the constructor.
class Objbeca00
{
public:
    Objbeca00(std::uint64_t a_arg1);
    virtual ~Objbeca00();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_beca00 unk10;  // 10
};
