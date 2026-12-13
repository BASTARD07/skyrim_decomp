// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb79b80, Objb79b80::Functionb79b80, Member0_b79b80, value, a_arg1, Objb79b80::unk00, Objb79b80::unk08, Objb79b80::unk10, Objb79b80::unk18, Objb79b80::unk20, DataAb79b80, DataAb79b80::unk00, DataAb79b80::unk08, DataAb79b80::unk10, DataAb79b80::unk18, PtrAb79b80, PtrAb79b80::Vfunc00, PtrAb79b80::Vfunc01, PtrAb79b80::Vfunc02, PtrAb79b80::Vfunc03, PtrAb79b80::Vfunc04, PtrAb79b80::Vfunc05, PtrAb79b80::Vfunc06, PtrAb79b80::Vfunc07, PtrAb79b80::Vfunc08, PtrAb79b80::Vfunc09, PtrAb79b80::Vfunc0A, PtrAb79b80::Vfunc0B, PtrAb79b80::Vfunc0C, PtrAb79b80::Vfunc0D, PtrAb79b80::Vfunc0E, PtrAb79b80::Vfunc0F, PtrAb79b80::Vfunc10, PtrAb79b80::Vfunc11, PtrAb79b80::Vfunc12: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb79b80;
struct PtrAb79b80;

struct Member0_b79b80
{
};

struct DataAb79b80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_b79b80* unk10;  // 10
    std::uint32_t unk18;  // 18
};

struct PtrAb79b80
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

};

// A partial view of the class that owns the function.
class Objb79b80
{
public:
    Member0_b79b80* Functionb79b80(DataAb79b80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrAb79b80* unk18;  // 18
    Member0_b79b80 unk20;  // 20
};
