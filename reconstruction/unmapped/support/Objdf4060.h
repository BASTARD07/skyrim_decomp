// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf4060, Objdf4060::Functiondf4060, Calleed07fb0, Calleecf3250, Calleedf3b80, Callee1177a80, g_unkdf4060_0, a_arg1, Objdf4060::unk00, Objdf4060::unk08, Objdf4060::unk10, Objdf4060::unk18, Objdf4060::unk20, Objdf4060::unk28, Objdf4060::unk30, Objdf4060::unk38, Objdf4060::unk40, PtrAdf4060, PtrAdf4060::Vfunc00, PtrAdf4060::Vfunc01, PtrAdf4060::Vfunc02, PtrAdf4060::Vfunc03, PtrAdf4060::Vfunc04, PtrAdf4060::Vfunc05, PtrAdf4060::Vfunc06, PtrAdf4060::Vfunc07, PtrAdf4060::Vfunc08, PtrAdf4060::Vfunc09, PtrAdf4060::Vfunc0A, PtrAdf4060::Vfunc0B, PtrAdf4060::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdf4060;

struct PtrAdf4060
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
    virtual void Vfunc0C(Objdf4060*);  // 0C

};

extern PtrAdf4060* g_unkdf4060_0;

void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleedf3b80(Objdf4060*);  // callee at 0xdf3b80, declared only
void Callee1177a80(Objdf4060*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdf4060
{
public:
    Objdf4060& Functiondf4060(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
    void* unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
};
