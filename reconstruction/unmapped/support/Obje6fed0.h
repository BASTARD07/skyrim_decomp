// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje6fed0, Obje6fed0::Functione6fed0, Calleee73970, Member0_e6fed0, Calleee9f4c0, a_arg1, Obje6fed0::unk00, Obje6fed0::unk08, Obje6fed0::unk10, Obje6fed0::unk18, Obje6fed0::unk20, Obje6fed0::unk28, Obje6fed0::unk30, Obje6fed0::unk38, Obje6fed0::unk40, Obje6fed0::unk48, Obje6fed0::unk50, Obje6fed0::unk58, Obje6fed0::unk60, Obje6fed0::unk68, Obje6fed0::unk70, Obje6fed0::unk78, Obje6fed0::unk80, Obje6fed0::unk88, Obje6fed0::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e6fed0
{
};

void Calleee73970();  // callee at 0xe73970, declared only
void Calleee9f4c0(Member0_e6fed0*, std::uint64_t);  // callee at 0xe9f4c0, declared only

// A partial view of the class that owns the function.
class Obje6fed0
{
public:
    void Functione6fed0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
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
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Member0_e6fed0 unk90;  // 90
};
