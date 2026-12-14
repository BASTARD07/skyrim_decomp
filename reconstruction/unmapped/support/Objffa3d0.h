// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objffa3d0, Objffa3d0::Functionffa3d0, Calleeffaba0, PtrAffa3d0, PtrAffa3d0::unk00, PtrAffa3d0::unk08, PtrAffa3d0::unk10, PtrAffa3d0::unk18, PtrAffa3d0::unk20, PtrAffa3d0::unk28, PtrAffa3d0::unk30, PtrAffa3d0::unk38, PtrAffa3d0::unk40, PtrAffa3d0::unk48, PtrAffa3d0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAffa3d0;

struct PtrAffa3d0
{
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
    std::uint8_t unk50;  // 50
};

PtrAffa3d0* Calleeffaba0();  // callee at 0xffaba0, declared only

// A partial view of the class that owns the function.
class Objffa3d0
{
public:
    void Functionffa3d0();
};
