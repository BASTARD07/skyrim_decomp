// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd58640, Objd58640::Functiond58640, Calleed606c0, g_unkd58640_0, Member0_d58640, Calleed41da0, PtrAd58640, PtrAd58640::Vfunc00, PtrAd58640::Vfunc01, PtrAd58640::Vfunc02, PtrAd58640::Vfunc03, PtrAd58640::Vfunc04, PtrAd58640::Vfunc05, PtrAd58640::Vfunc06, PtrAd58640::Vfunc07, PtrAd58640::Vfunc08, PtrAd58640::Vfunc09, PtrAd58640::Vfunc0A, PtrAd58640::Vfunc0B, PtrAd58640::Vfunc0C, PtrAd58640::Vfunc0D, PtrAd58640::Vfunc0E, PtrAd58640::Vfunc0F, PtrAd58640::Vfunc10, PtrAd58640::Vfunc11, PtrAd58640::Vfunc12, PtrAd58640::Vfunc13, PtrAd58640::Vfunc14, PtrAd58640::Vfunc15: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd58640;
struct PtrAd58640;

struct Member0_d58640
{
};

struct PtrAd58640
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
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E();  // 0E
    virtual void Vfunc0F();  // 0F
    virtual void Vfunc10();  // 10
    virtual void Vfunc11();  // 11
    virtual void Vfunc12();  // 12
    virtual void Vfunc13();  // 13
    virtual void Vfunc14();  // 14
    virtual std::uint64_t Vfunc15();  // 15

};

extern Member0_d58640 g_unkd58640_0;

PtrAd58640* Calleed606c0(Objd58640*);  // callee at 0xd606c0, declared only
void Calleed41da0(std::uint64_t, PtrAd58640*, Member0_d58640*, std::uint32_t, std::uint64_t);  // callee at 0xd41da0, declared only

// A partial view of the class that owns the function.
class Objd58640
{
public:
    void Functiond58640();
};
