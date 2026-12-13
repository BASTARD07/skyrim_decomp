// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca3780, Objca3780::Objca3780, Member0_ca3780, Calleeca3700, Objca3780::unk08, Objca3780::unk10, Objca3780::unk18, Objca3780::unk20, Objca3780::unk28, Objca3780::unk30, Objca3780::unk38, Objca3780::unk40, Objca3780::unk48, Objca3780::unk50, Objca3780::unk58, Objca3780::unk60, Objca3780::unk68, Objca3780::unk70, Objca3780::unk78, Objca3780::~Objca3780: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ca3780
{
};

void Calleeca3700(Member0_ca3780*);  // callee at 0xca3700, declared only

// A partial view of the class that owns the constructor.
class Objca3780
{
public:
    Objca3780();
    virtual ~Objca3780();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    Member0_ca3780 unk78;  // 78
};
