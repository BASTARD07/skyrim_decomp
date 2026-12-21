// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc60fa0 (unmapped/support/Objc60fa0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd80370, Objd80370::Functiond80370, Objd80370::unk00, Objd80370::unk08, Objd80370::unk10, PtrAd80370, PtrAd80370::unk00, PtrAd80370::unk08, PtrAd80370::unk10, PtrAd80370::unk18, PtrAd80370::unk20, PtrAd80370::unk28, PtrAd80370::unk30, PtrAd80370::unk38, PtrAd80370::unk40, PtrAd80370::unk48, PtrAd80370::unk50, PtrAd80370::unk58, PtrAd80370::unk60, PtrAd80370::unk68, PtrAd80370::unk6C, Objd80370::unk18, Objd80370::unk20, Objd80370::unk28, Objd80370::unk30, Objd80370::unk38, Objd80370::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd80370;

struct PtrAd80370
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
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd80370
{
public:
    std::uint32_t Functiond80370() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrAd80370* unk40;  // 40
};
