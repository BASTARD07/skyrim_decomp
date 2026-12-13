// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd675a0, Objd675a0::Functiond675a0, Calleed60db0, Objd675a0::unk00, Objd675a0::unk08, Objd675a0::unk10, PtrAd675a0, PtrAd675a0::unk00, PtrAd675a0::unk08, PtrAd675a0::unk10, PtrAd675a0::unk18, PtrAd675a0::unk20, PtrAd675a0::unk28, PtrAd675a0::unk30, PtrAd675a0::unk38, PtrAd675a0::unk40, PtrAd675a0::unk48, PtrAd675a0::unk50, PtrAd675a0::unk58, PtrAd675a0::unk60, PtrAd675a0::unk68, PtrAd675a0::unk70, PtrAd675a0::unk72: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAd675a0;

struct PtrAd675a0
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
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint16_t unk70;  // 70
    std::uint8_t unk72;  // 72
};

std::uint16_t Calleed60db0(void*);  // callee at 0xd60db0, declared only

// A partial view of the class that owns the function.
class Objd675a0
{
public:
    void Functiond675a0();

    std::uint64_t unk00;  // 00
    PtrAd675a0* unk08;  // 08
    void* unk10;  // 10
};
