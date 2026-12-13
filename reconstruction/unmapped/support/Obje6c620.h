// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje6c620, Obje6c620::Functione6c620, g_unke6c620_0, Calleecf3100, Callee1177a80, g_unke6c620_1, Calleecf3270, a_arg1, Obje6c620::unk00, Obje6c620::unk08, Member0_e6c620, Obje6c620::unk10, Obje6c620::unk18, PtrAe6c620, PtrAe6c620::Vfunc00, PtrAe6c620::Vfunc01, PtrAe6c620::Vfunc02, PtrAe6c620::Vfunc03, PtrAe6c620::Vfunc04, PtrAe6c620::Vfunc05, PtrAe6c620::Vfunc06, PtrAe6c620::Vfunc07, PtrAe6c620::Vfunc08, PtrAe6c620::Vfunc09, PtrAe6c620::Vfunc0A, PtrAe6c620::Vfunc0B, PtrAe6c620::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje6c620;
struct PtrAe6c620;

struct Member0_e6c620
{
};

struct PtrAe6c620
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
    virtual void Vfunc0C(Obje6c620*);  // 0C

};

extern Member0_e6c620 g_unke6c620_0;
extern PtrAe6c620* g_unke6c620_1;

void Calleecf3100(Obje6c620*);  // callee at 0xcf3100, declared only
void Callee1177a80(Obje6c620*, std::uint32_t);  // callee at 0x1177a80, declared only
void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obje6c620
{
public:
    Obje6c620& Functione6c620(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_e6c620* unk10;  // 10
    void* unk18;  // 18
};
