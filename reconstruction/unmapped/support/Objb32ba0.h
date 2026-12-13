// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb32ba0, Objb32ba0::Objb32ba0, Member0_b32ba0, Calleeaa77c0, Objb32ba0::unk08, Objb32ba0::unk10, Objb32ba0::unk18, Objb32ba0::~Objb32ba0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b32ba0
{
};

void Calleeaa77c0(Member0_b32ba0*);  // callee at 0xaa77c0, declared only

// A partial view of the class that owns the constructor.
class Objb32ba0
{
public:
    Objb32ba0();
    virtual ~Objb32ba0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_b32ba0 unk18;  // 18
};
