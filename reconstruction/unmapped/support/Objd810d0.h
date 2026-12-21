// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc60e90 (unmapped/support/Objc60e90): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd810d0, Objd810d0::Functiond810d0, Objd810d0::unk00, Objd810d0::unk08, Objd810d0::unk10, Objd810d0::unk18, Objd810d0::unk20, PtrAd810d0, PtrAd810d0::unk00, PtrAd810d0::unk08, PtrAd810d0::unk10, PtrAd810d0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd810d0;

struct PtrAd810d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10[40];  // 10
    std::uint64_t unk38;  // 38
};

// Placeholder layout; the owner is not identified.
class Objd810d0
{
public:
    std::uint64_t Functiond810d0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    PtrAd810d0* unk20;  // 20
};
