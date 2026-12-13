// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf8030, Objdf8030::Functiondf8030, Calleecf3250, Calleecf3100, Callee1177a80, g_unkdf8030_0, a_arg1, Objdf8030::unk00, Objdf8030::unk08, Objdf8030::unk10, Objdf8030::unk18, Objdf8030::unk20, Objdf8030::unk28, Objdf8030::unk30, Objdf8030::unk38, Objdf8030::unk40, Objdf8030::unk48, Objdf8030::unk50, PtrAdf8030, PtrAdf8030::Vfunc00, PtrAdf8030::Vfunc01, PtrAdf8030::Vfunc02, PtrAdf8030::Vfunc03, PtrAdf8030::Vfunc04, PtrAdf8030::Vfunc05, PtrAdf8030::Vfunc06, PtrAdf8030::Vfunc07, PtrAdf8030::Vfunc08, PtrAdf8030::Vfunc09, PtrAdf8030::Vfunc0A, PtrAdf8030::Vfunc0B, PtrAdf8030::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdf8030;

struct PtrAdf8030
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
    virtual void Vfunc0C(Objdf8030*);  // 0C

};

extern PtrAdf8030* g_unkdf8030_0;

void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleecf3100(Objdf8030*);  // callee at 0xcf3100, declared only
void Callee1177a80(Objdf8030*, std::uint32_t);  // callee at 0x1177a80, declared only

// A partial view of the class that owns the function.
class Objdf8030
{
public:
    Objdf8030& Functiondf8030(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
    void* unk50;  // 50
};
