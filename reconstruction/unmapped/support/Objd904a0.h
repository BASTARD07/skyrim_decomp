// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd904a0, Objd904a0::Functiond904a0, g_unkd904a0_0, Calleed8d660, local2, local1, a_arg1, a_arg2, a_arg3, Local1_d904a0, Local1_d904a0::unk00, Local2_d904a0, Local2_d904a0::unk00, DataBd904a0, DataBd904a0::unk00, PtrAd904a0, PtrAd904a0::Vfunc00, PtrAd904a0::Vfunc01, PtrAd904a0::Vfunc02, PtrAd904a0::Vfunc03, PtrAd904a0::Vfunc04, PtrAd904a0::Vfunc05, PtrAd904a0::Vfunc06, PtrAd904a0::Vfunc07, PtrAd904a0::Vfunc08, PtrAd904a0::Vfunc09, PtrAd904a0::Vfunc0A, PtrAd904a0::Vfunc0B, PtrAd904a0::Vfunc0C, PtrAd904a0::Vfunc0D, PtrAd904a0::Vfunc0E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd904a0;
struct Local1_d904a0;
struct Local2_d904a0;

struct Local1_d904a0
{
    std::uint32_t unk00;  // 00
};

struct Local2_d904a0
{
    std::uint32_t unk00;  // 00
};

struct DataBd904a0
{
    std::uint32_t unk00;  // 00
};

struct PtrAd904a0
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
    virtual std::uint64_t Vfunc0E(std::uint64_t, std::uint32_t, Local1_d904a0*);  // 0E

};

extern PtrAd904a0* g_unkd904a0_0;

void Calleed8d660(std::uint64_t, Objd904a0*, std::uint64_t, std::uint64_t, Local2_d904a0*);  // callee at 0xd8d660, declared only

// A partial view of the class that owns the function.
class Objd904a0
{
public:
    void Functiond904a0(std::uint64_t a_arg1, DataBd904a0* a_arg2, std::uint64_t a_arg3);
};
