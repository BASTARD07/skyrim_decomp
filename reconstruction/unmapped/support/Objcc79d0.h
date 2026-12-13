// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcc79d0, Objcc79d0::Objcc79d0, Member0_cc79d0, Calleecc07f0, Objcc79d0::unk08, Objcc79d0::unk0C, Objcc79d0::unk10, Objcc79d0::unk11, Objcc79d0::unk12, Objcc79d0::unk14, Objcc79d0::unk18, Objcc79d0::unk20, Objcc79d0::unk28, Objcc79d0::unk30, Objcc79d0::unk38, Objcc79d0::unk40, Objcc79d0::unk48, Objcc79d0::unk50, Objcc79d0::~Objcc79d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_cc79d0
{
};

void Calleecc07f0(Member0_cc79d0*);  // callee at 0xcc07f0, declared only

// A partial view of the class that owns the constructor.
class Objcc79d0
{
public:
    Objcc79d0();
    virtual ~Objcc79d0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_cc79d0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
};
