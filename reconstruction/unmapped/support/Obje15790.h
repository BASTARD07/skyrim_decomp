// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje15790, Obje15790::Functione15790, g_unke15790_0, Calleee15b00, g_unke15790_1, Calleecf3250, Calleecf3100, Member0_e15790, Obje15790::unk00, Obje15790::unk08, Obje15790::unk10, Obje15790::unk18, PtrAe15790, PtrAe15790::Vfunc00, PtrAe15790::Vfunc01, PtrAe15790::Vfunc02, PtrAe15790::Vfunc03, PtrAe15790::Vfunc04, PtrAe15790::Vfunc05, PtrAe15790::Vfunc06, PtrAe15790::Vfunc07, PtrAe15790::Vfunc08, PtrAe15790::Vfunc09, PtrAe15790::Vfunc0A, PtrAe15790::Vfunc0B, PtrAe15790::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje15790;
struct PtrAe15790;

struct Member0_e15790
{
};

struct PtrAe15790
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
    virtual void Vfunc0C(void*);  // 0C

};

extern Member0_e15790 g_unke15790_0;
extern PtrAe15790* g_unke15790_1;

void Calleee15b00(Obje15790*);  // callee at 0xe15b00, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleecf3100(Obje15790*);  // callee at 0xcf3100, declared only

// A partial view of the class that owns the function.
class Obje15790
{
public:
    void Functione15790();

    Member0_e15790* unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
