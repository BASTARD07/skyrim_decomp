// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfbf0a0, Objfbf0a0::Functionfbf0a0, Calleefa1040, a_arg1, Objfbf0a0::unk00, Objfbf0a0::unk08, Objfbf0a0::unk10, Objfbf0a0::unk18, Objfbf0a0::unk20, Objfbf0a0::unk28, Objfbf0a0::unk30, Objfbf0a0::unk38, Objfbf0a0::unk40, Objfbf0a0::unk48, PtrAfbf0a0, PtrAfbf0a0::Vfunc00, PtrAfbf0a0::Vfunc01, PtrAfbf0a0::Vfunc02, PtrAfbf0a0::Vfunc03, PtrAfbf0a0::Vfunc04, PtrAfbf0a0::Vfunc05, PtrAfbf0a0::Vfunc06, PtrAfbf0a0::Vfunc07, PtrAfbf0a0::Vfunc08, PtrAfbf0a0::Vfunc09, PtrAfbf0a0::Vfunc0A, PtrAfbf0a0::Vfunc0B, PtrAfbf0a0::Vfunc0C, PtrAfbf0a0::Vfunc0D, PtrAfbf0a0::Vfunc0E, PtrAfbf0a0::Vfunc0F, PtrAfbf0a0::Vfunc10, PtrAfbf0a0::Vfunc11, PtrAfbf0a0::Vfunc12, PtrAfbf0a0::Vfunc13, PtrAfbf0a0::Vfunc14, PtrAfbf0a0::Vfunc15, PtrAfbf0a0::Vfunc16, PtrAfbf0a0::Vfunc17, PtrAfbf0a0::Vfunc18, PtrAfbf0a0::Vfunc19, PtrAfbf0a0::Vfunc1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfbf0a0;
struct PtrAfbf0a0;

struct PtrAfbf0a0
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

std::uint8_t Calleefa1040(Objfbf0a0*, std::uint64_t);  // callee at 0xfa1040, declared only

// A partial view of the class that owns the function.
class Objfbf0a0
{
public:
    std::uint32_t Functionfbf0a0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrAfbf0a0* unk48;  // 48
};
