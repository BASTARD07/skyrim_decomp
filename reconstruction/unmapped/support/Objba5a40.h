// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objba5a40, Objba5a40::Functionba5a40, Member0_ba5a40, Member1_ba5a40, Calleec07010, Calleeb7eff0, a_arg1, DataAba5a40, DataAba5a40::unk00, DataAba5a40::unk08, DataAba5a40::unk10, DataAba5a40::unk18, DataAba5a40::unk20, DataAba5a40::unk28, DataAba5a40::unk30, PtrAba5a40, PtrAba5a40::Vfunc00, PtrAba5a40::Vfunc01, PtrAba5a40::Vfunc02, PtrAba5a40::Vfunc03, PtrAba5a40::Vfunc04, PtrAba5a40::Vfunc05, PtrAba5a40::Vfunc06, PtrAba5a40::Vfunc07, PtrAba5a40::Vfunc08, PtrAba5a40::Vfunc09, PtrAba5a40::Vfunc0A, PtrAba5a40::Vfunc0B, PtrBba5a40, PtrBba5a40::unk00, PtrBba5a40::unk08, PtrBba5a40::unk10, PtrBba5a40::unk18, PtrBba5a40::unk20, PtrCba5a40, PtrCba5a40::unk00, PtrCba5a40::unk08, PtrCba5a40::unk10, PtrCba5a40::unk18, PtrCba5a40::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAba5a40;
struct PtrAba5a40;
struct PtrBba5a40;
struct PtrCba5a40;

struct Member0_ba5a40
{
};

struct Member1_ba5a40
{
};

struct DataAba5a40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAba5a40* unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrCba5a40* unk28;  // 28
    PtrBba5a40* unk30;  // 30
};

struct PtrAba5a40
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
    virtual std::uint32_t Vfunc0B();  // 0B

};

struct PtrBba5a40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_ba5a40 unk20;  // 20
};

struct PtrCba5a40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_ba5a40 unk20;  // 20
};

std::uint64_t Calleec07010(Member0_ba5a40*, Member1_ba5a40*);  // callee at 0xc07010, declared only
void Calleeb7eff0(std::uint64_t);  // callee at 0xb7eff0, declared only

// A partial view of the class that owns the function.
class Objba5a40
{
public:
    void Functionba5a40(DataAba5a40* a_arg1);
};
