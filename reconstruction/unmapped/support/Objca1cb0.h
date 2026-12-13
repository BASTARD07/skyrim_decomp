// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca1cb0, Objca1cb0::Objca1cb0, Member0_ca1cb0, Calleeaa76c0, Objca1cb0::unk08, Objca1cb0::unk0C, Objca1cb0::unk10, Objca1cb0::unk18, Objca1cb0::unk20, Objca1cb0::~Objca1cb0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ca1cb0
{
};

void Calleeaa76c0(Member0_ca1cb0*);  // callee at 0xaa76c0, declared only

// A partial view of the class that owns the constructor.
class Objca1cb0
{
public:
    Objca1cb0();
    virtual ~Objca1cb0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_ca1cb0 unk20;  // 20
};
