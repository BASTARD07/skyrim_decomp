// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10de450, Obj10de450::Function10de450, Callee10827c0, Calleeb9ddf0, a_arg1, Obj10de450::unk00, Obj10de450::unk08, Obj10de450::unk10, PtrA10de450, PtrA10de450::unk00, PtrA10de450::unk08, PtrA10de450::unk10, PtrA10de450::unk18, PtrB10de450, PtrB10de450::Vfunc00, PtrB10de450::Vfunc01, PtrB10de450::Vfunc02, PtrB10de450::Vfunc03, PtrB10de450::Vfunc04, PtrB10de450::Vfunc05, PtrB10de450::Vfunc06, PtrB10de450::Vfunc07, PtrB10de450::Vfunc08, PtrB10de450::Vfunc09, PtrB10de450::Vfunc0A, PtrB10de450::Vfunc0B, PtrB10de450::Vfunc0C, PtrB10de450::Vfunc0D, PtrB10de450::Vfunc0E, PtrB10de450::Vfunc0F, PtrB10de450::Vfunc10, PtrB10de450::Vfunc11, PtrB10de450::Vfunc12, PtrB10de450::Vfunc13, PtrB10de450::Vfunc14, PtrB10de450::Vfunc15, PtrB10de450::Vfunc16, PtrB10de450::Vfunc17, PtrB10de450::Vfunc18, PtrB10de450::Vfunc19, PtrB10de450::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10de450;
struct PtrA10de450;
struct PtrB10de450;

struct PtrA10de450
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrB10de450* unk18;  // 18
};

struct PtrB10de450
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
    virtual void Vfunc15();  // 15
    virtual void Vfunc16();  // 16
    virtual void Vfunc17();  // 17
    virtual void Vfunc18();  // 18
    virtual void Vfunc19();  // 19
    virtual void Vfunc1A(std::uint64_t);  // 1A

};

void Callee10827c0(Obj10de450*, std::uint64_t);  // callee at 0x10827c0, declared only
PtrA10de450* Calleeb9ddf0(void*);  // callee at 0xb9ddf0, declared only

// A partial view of the class that owns the function.
class Obj10de450
{
public:
    void Function10de450(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
