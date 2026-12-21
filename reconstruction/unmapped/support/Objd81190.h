// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc60fa0 (unmapped/support/Objc60fa0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd81190, Objd81190::Functiond81190, Objd81190::unk00, Objd81190::unk08, Objd81190::unk10, PtrAd81190, PtrAd81190::unk00, PtrAd81190::unk08, PtrAd81190::unk10, PtrAd81190::unk18, PtrAd81190::unk20, PtrAd81190::unk28, PtrAd81190::unk30, PtrAd81190::unk38, PtrAd81190::unk40, PtrAd81190::unk48, PtrAd81190::unk50, PtrAd81190::unk58, PtrAd81190::unk60, PtrAd81190::unk68, PtrAd81190::unk70, Objd81190::unk18, Objd81190::unk20, Objd81190::unk28, Objd81190::unk30, Objd81190::unk38, Objd81190::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd81190;

struct PtrAd81190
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
    std::uint32_t unk70;  // 70
};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd81190
{
public:
    std::uint32_t Functiond81190() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrAd81190* unk40;  // 40
};
