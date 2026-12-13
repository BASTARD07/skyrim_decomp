// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9e010, Obje9e010::Functione9e010, g_unke9e010_0, Member0_e9e010, Calleee9df80, Member1_e9e010, Member2_e9e010, Calleee9de60, Obje9e010::unk00, Obje9e010::unk08, Obje9e010::unk09, Obje9e010::unk0A, Obje9e010::unk0C, Obje9e010::unk10, Obje9e010::unk18, Obje9e010::unk20, Obje9e010::unk28, Obje9e010::unk29, Obje9e010::unk2A, Obje9e010::unk2C, Obje9e010::unk30, Obje9e010::unk38, Obje9e010::unk40, Obje9e010::unk48, Obje9e010::unk50, Obje9e010::unk58, Obje9e010::unk60, Obje9e010::unk61, Obje9e010::unk62, Obje9e010::unk64, Obje9e010::unk68, Obje9e010::unk70, Obje9e010::unk78, Obje9e010::unk80, Obje9e010::unk88, Obje9e010::unk90, Obje9e010::unk98, PtrAe9e010, PtrAe9e010::Vfunc00, PtrAe9e010::Vfunc01, PtrAe9e010::Vfunc02, PtrAe9e010::Vfunc03, PtrAe9e010::Vfunc04, PtrAe9e010::Vfunc05, PtrAe9e010::Vfunc06, PtrAe9e010::Vfunc07, PtrAe9e010::Vfunc08, PtrAe9e010::Vfunc09, PtrAe9e010::Vfunc0A, PtrAe9e010::Vfunc0B, PtrAe9e010::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e9e010
{
};

struct Member1_e9e010
{
};

struct Member2_e9e010
{
};

struct PtrAe9e010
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

extern PtrAe9e010* g_unke9e010_0;

void Calleee9df80(void*);  // callee at 0xe9df80, declared only
void Calleee9de60(Member2_e9e010*);  // callee at 0xe9de60, declared only

// A partial view of the class that owns the function.
class Obje9e010
{
public:
    void Functione9e010();

    std::uint64_t unk00;  // 00
    Member2_e9e010 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_e9e010 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member0_e9e010 unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint16_t unk62;  // 62
    std::uint32_t unk64;  // 64
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    void* unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    void* unk98;  // 98
};
