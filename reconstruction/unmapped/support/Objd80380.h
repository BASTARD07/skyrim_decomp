// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc604b0 (unmapped/support/Objc604b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd80380, Objd80380::Functiond80380, Objd80380::unk00, Objd80380::unk08, Objd80380::unk10, Objd80380::unk18, Objd80380::unk20, Objd80380::unk28, Objd80380::unk30, Objd80380::unk38, PtrAd80380, PtrAd80380::unk00, PtrAd80380::unk08, PtrAd80380::unk10, PtrAd80380::unk18, PtrBd80380, PtrBd80380::Vfunc00, PtrBd80380::Vfunc01, PtrBd80380::Vfunc02, PtrBd80380::Vfunc03, PtrBd80380::Vfunc04, PtrBd80380::Vfunc05, PtrBd80380::Vfunc06, PtrBd80380::Vfunc07, PtrBd80380::Vfunc08, PtrBd80380::Vfunc09, PtrBd80380::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct PtrAd80380;

struct PtrBd80380;

struct PtrAd80380
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBd80380* unk18;  // 18
};

struct PtrBd80380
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
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A

};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd80380
{
public:
    void Functiond80380();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAd80380* unk38;  // 38
};
