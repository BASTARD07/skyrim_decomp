// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje08bb0, Obje08bb0::Functione08bb0, g_unke08bb0_0, Calleee075c0, local2, local1, a_arg1, a_arg2, a_arg3, Local1_e08bb0, Local1_e08bb0::unk00, Local2_e08bb0, Local2_e08bb0::unk00, DataBe08bb0, DataBe08bb0::unk00, PtrAe08bb0, PtrAe08bb0::Vfunc00, PtrAe08bb0::Vfunc01, PtrAe08bb0::Vfunc02, PtrAe08bb0::Vfunc03, PtrAe08bb0::Vfunc04, PtrAe08bb0::Vfunc05, PtrAe08bb0::Vfunc06, PtrAe08bb0::Vfunc07, PtrAe08bb0::Vfunc08, PtrAe08bb0::Vfunc09, PtrAe08bb0::Vfunc0A, PtrAe08bb0::Vfunc0B, PtrAe08bb0::Vfunc0C, PtrAe08bb0::Vfunc0D, PtrAe08bb0::Vfunc0E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje08bb0;
struct Local1_e08bb0;
struct Local2_e08bb0;

struct Local1_e08bb0
{
    std::uint32_t unk00;  // 00
};

struct Local2_e08bb0
{
    std::uint32_t unk00;  // 00
};

struct DataBe08bb0
{
    std::uint32_t unk00;  // 00
};

struct PtrAe08bb0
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
    virtual std::uint64_t Vfunc0E(std::uint64_t, std::uint32_t, Local1_e08bb0*);  // 0E

};

extern PtrAe08bb0* g_unke08bb0_0;

void Calleee075c0(std::uint64_t, Obje08bb0*, std::uint64_t, std::uint64_t, Local2_e08bb0*);  // callee at 0xe075c0, declared only

// A partial view of the class that owns the function.
class Obje08bb0
{
public:
    void Functione08bb0(std::uint64_t a_arg1, DataBe08bb0* a_arg2, std::uint64_t a_arg3);
};
