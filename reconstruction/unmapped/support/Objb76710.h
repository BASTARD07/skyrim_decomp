// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb76710, Objb76710::Functionb76710, Member0_b76710, value, a_arg1, Objb76710::unk00, Objb76710::unk08, Objb76710::unk10, Objb76710::unk18, Objb76710::unk19, Objb76710::unk1A, Objb76710::unk1C, Objb76710::unk20, Objb76710::unk28, Objb76710::unk30, DataAb76710, DataAb76710::unk00, DataAb76710::unk08, DataAb76710::unk10, DataAb76710::unk18, PtrAb76710, PtrAb76710::Vfunc00, PtrAb76710::Vfunc01, PtrAb76710::Vfunc02, PtrAb76710::Vfunc03, PtrAb76710::Vfunc04, PtrAb76710::Vfunc05, PtrAb76710::Vfunc06, PtrAb76710::Vfunc07, PtrAb76710::Vfunc08, PtrAb76710::Vfunc09, PtrAb76710::Vfunc0A, PtrAb76710::Vfunc0B, PtrAb76710::Vfunc0C, PtrAb76710::Vfunc0D, PtrAb76710::Vfunc0E, PtrAb76710::Vfunc0F, PtrAb76710::Vfunc10, PtrAb76710::Vfunc11, PtrAb76710::Vfunc12: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb76710;
struct PtrAb76710;

struct Member0_b76710
{
};

struct DataAb76710
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_b76710* unk10;  // 10
    std::uint32_t unk18;  // 18
};

struct PtrAb76710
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
class Objb76710
{
public:
    Member0_b76710* Functionb76710(DataAb76710* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_b76710 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAb76710* unk30;  // 30
};
