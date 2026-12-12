// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objad8150, Objad8150::Objad8150, Member0_ad8150, Calleeaa77c0, Objad8150::unk08, Objad8150::unk10, Objad8150::unk18, Objad8150::unk20, Objad8150::unk28, Objad8150::unk29, Objad8150::unk2A, Objad8150::unk2C, Objad8150::unk30, Objad8150::unk38, Objad8150::unk40, Objad8150::unk48, Objad8150::unk50, Objad8150::unk58, Objad8150::unk60, Objad8150::unk68, Objad8150::~Objad8150: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ad8150
{
};

void Calleeaa77c0(Member0_ad8150*);  // callee at 0xaa77c0, declared only

// A partial view of the class that owns the constructor.
class Objad8150
{
public:
    Objad8150();
    virtual ~Objad8150();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_ad8150 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};
