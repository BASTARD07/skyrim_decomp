// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc60e90 (unmapped/support/Objc60e90): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd7f6f0, Objd7f6f0::Functiond7f6f0, Objd7f6f0::unk00, Objd7f6f0::unk08, Objd7f6f0::unk10, Objd7f6f0::unk18, Objd7f6f0::unk20, Objd7f6f0::unk28, Objd7f6f0::unk30, Objd7f6f0::unk38, PtrAd7f6f0, PtrAd7f6f0::unk00, PtrAd7f6f0::unk08, PtrAd7f6f0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd7f6f0;

struct PtrAd7f6f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd7f6f0
{
public:
    std::uint64_t Functiond7f6f0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAd7f6f0* unk38;  // 38
};
