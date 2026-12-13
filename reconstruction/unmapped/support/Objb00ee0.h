// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb00ee0, Objb00ee0::Objb00ee0, Member0_b00ee0, Calleeaa76c0, Objb00ee0::unk08, Objb00ee0::unk0C, Objb00ee0::unk10, Objb00ee0::unk11, Objb00ee0::unk12, Objb00ee0::unk14, Objb00ee0::unk18, Objb00ee0::~Objb00ee0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b00ee0
{
};

void Calleeaa76c0(Member0_b00ee0*);  // callee at 0xaa76c0, declared only

// A partial view of the class that owns the constructor.
class Objb00ee0
{
public:
    Objb00ee0();
    virtual ~Objb00ee0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_b00ee0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};
