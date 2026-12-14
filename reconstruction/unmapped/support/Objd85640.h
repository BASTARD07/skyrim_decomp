// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd85640, Objd85640::Functiond85640, Member0_d85640, Calleed854c0, Calleed116d0, Callee1177a80, g_unkd85640_0, a_arg1, Objd85640::unk00, Objd85640::unk08, Objd85640::unk10, Objd85640::unk18, Objd85640::unk20, Objd85640::unk28, Objd85640::unk30, Objd85640::unk38, Objd85640::unk40, Objd85640::unk48, Objd85640::unk50, Objd85640::unk58, Objd85640::unk60, Objd85640::unk68, PtrAd85640, PtrAd85640::Vfunc00, PtrAd85640::Vfunc01, PtrAd85640::Vfunc02, PtrAd85640::Vfunc03, PtrAd85640::Vfunc04, PtrAd85640::Vfunc05, PtrAd85640::Vfunc06, PtrAd85640::Vfunc07, PtrAd85640::Vfunc08, PtrAd85640::Vfunc09, PtrAd85640::Vfunc0A, PtrAd85640::Vfunc0B, PtrAd85640::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd85640;

struct Member0_d85640
{
};

struct PtrAd85640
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
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C(Objd85640*);  // 0C

};

extern PtrAd85640* g_unkd85640_0;

void Calleed854c0(Member0_d85640*);  // callee at 0xd854c0, declared only
void Calleed116d0(Objd85640*);  // callee at 0xd116d0, declared only
void Callee1177a80(Objd85640*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objd85640
{
public:
    Objd85640& Functiond85640(std::uint32_t a_arg1);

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
    Member0_d85640 unk68;  // 68
};
