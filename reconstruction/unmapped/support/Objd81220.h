// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc60fa0 (unmapped/support/Objc60fa0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd81220, Objd81220::Functiond81220, Objd81220::unk00, Objd81220::unk08, Objd81220::unk10, PtrAd81220, PtrAd81220::unk00, PtrAd81220::unk08, PtrAd81220::unk10, PtrAd81220::unk18, PtrAd81220::unk20, PtrAd81220::unk28, PtrAd81220::unk30, PtrAd81220::unk38, PtrAd81220::unk40, PtrAd81220::unk48, PtrAd81220::unk50, PtrAd81220::unk54, Objd81220::unk18, Objd81220::unk20, Objd81220::unk28, Objd81220::unk30, Objd81220::unk38, Objd81220::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd81220;

struct PtrAd81220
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
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd81220
{
public:
    std::uint32_t Functiond81220() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrAd81220* unk40;  // 40
};
