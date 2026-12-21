// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc60e90 (unmapped/support/Objc60e90): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd80a30, Objd80a30::Functiond80a30, Objd80a30::unk00, Objd80a30::unk08, Objd80a30::unk10, Objd80a30::unk18, Objd80a30::unk38, PtrAd80a30, PtrAd80a30::unk00, PtrAd80a30::unk08, PtrAd80a30::unk10, PtrAd80a30::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd80a30;

struct PtrAd80a30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// Placeholder layout; the owner is not identified.
class Objd80a30
{
public:
    std::uint64_t Functiond80a30() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18[32];  // 18
    PtrAd80a30* unk38;  // 38
};
