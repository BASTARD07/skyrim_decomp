// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc604b0 (unmapped/support/Objc604b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd81230, Objd81230::Functiond81230, Objd81230::unk00, Objd81230::unk08, Objd81230::unk10, Objd81230::unk38, PtrAd81230, PtrAd81230::unk00, PtrAd81230::unk08, PtrAd81230::unk10, PtrAd81230::unk18, PtrBd81230, PtrBd81230::Vfunc00 through PtrBd81230::Vfunc08: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// Functiond81230, Objd81230, PtrAd81230, PtrBd81230, Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06, Vfunc07, Vfunc08, unk00, unk08, unk10, unk18, unk38: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>

struct PtrAd81230;

struct PtrBd81230;

struct PtrAd81230
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBd81230* unk18;  // 18
};

struct PtrBd81230
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
};

// Placeholder layout; the owner is not identified.
class Objd81230
{
public:
    void Functiond81230();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10[40];  // 10
    PtrAd81230* unk38;  // 38
};
