// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec32f0, Objec32f0::Functionec32f0, g_unkec32f0_0, Member0_ec32f0, Calleeebfdc0, Calleeec1680, Member1_ec32f0, Objec32f0::unk00, Objec32f0::unk08, Objec32f0::unk10, Objec32f0::unk18, Objec32f0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objec32f0;

struct Member0_ec32f0
{
};

struct Member1_ec32f0
{
};

extern Member1_ec32f0 g_unkec32f0_0;

void Calleeebfdc0(Member0_ec32f0*);  // callee at 0xebfdc0, declared only
void Calleeec1680(Objec32f0*);  // callee at 0xec1680, declared only

// A partial view of the class that owns the function.
class Objec32f0
{
public:
    void Functionec32f0();

    Member1_ec32f0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_ec32f0 unk20;  // 20
};
