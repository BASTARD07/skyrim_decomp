// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd85960, Objd85960::Functiond85960, Member0_d85960, Calleed854c0, Calleed125c0, Objd85960::unk00, Objd85960::unk08, Objd85960::unk10, Objd85960::unk18, Objd85960::unk20, Objd85960::unk28, Objd85960::unk30, Objd85960::unk38, Objd85960::unk40, Objd85960::unk48, Objd85960::unk50, Objd85960::unk58, Objd85960::unk60, Objd85960::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd85960;

struct Member0_d85960
{
};

void Calleed854c0(Member0_d85960*);  // callee at 0xd854c0, declared only
void Calleed125c0(Objd85960*);  // callee at 0xd125c0, declared only

// A partial view of the class that owns the function.
class Objd85960
{
public:
    void Functiond85960();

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
    Member0_d85960 unk68;  // 68
};
