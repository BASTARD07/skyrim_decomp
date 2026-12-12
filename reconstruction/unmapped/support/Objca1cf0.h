// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca1cf0, Objca1cf0::Objca1cf0, Member0_ca1cf0, Calleeaa77c0, Objca1cf0::unk08, Objca1cf0::unk10, Objca1cf0::unk18, Objca1cf0::unk20, Objca1cf0::~Objca1cf0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ca1cf0
{
};

void Calleeaa77c0(Member0_ca1cf0*);  // callee at 0xaa77c0, declared only

// A partial view of the class that owns the constructor.
class Objca1cf0
{
public:
    Objca1cf0();
    virtual ~Objca1cf0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_ca1cf0 unk20;  // 20
};
