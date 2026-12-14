// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje967f0, Obje967f0::Functione967f0, g_unke967f0_0, Member0_e967f0, Calleee966d0, Member1_e967f0, Calleee96520, Member2_e967f0, Calleee96490, Member3_e967f0, Calleee96640, Member4_e967f0, Calleee965b0, Calleee96760, Obje967f0::unk00, Obje967f0::unk08, Obje967f0::unk10, Obje967f0::unk18, Obje967f0::unk20, Obje967f0::unk21, Obje967f0::unk22, Obje967f0::unk24, Obje967f0::unk28, Obje967f0::unk30, Obje967f0::unk38, Obje967f0::unk40, Obje967f0::unk41, Obje967f0::unk42, Obje967f0::unk44, Obje967f0::unk48, Obje967f0::unk50, Obje967f0::unk58, Obje967f0::unk60, Obje967f0::unk68, Obje967f0::unk70, Obje967f0::unk78, Obje967f0::unk79, Obje967f0::unk7A, Obje967f0::unk7C, Obje967f0::unk80, Obje967f0::unk88, Obje967f0::unk90, Obje967f0::unk98, Obje967f0::unk99, Obje967f0::unk9A, Obje967f0::unk9C, Obje967f0::unkA0, Obje967f0::unkA8, Obje967f0::unkB0, Obje967f0::unkB8, Obje967f0::unkB9, Obje967f0::unkBA, Obje967f0::unkBC, Obje967f0::unkC0, Obje967f0::unkC8, Obje967f0::unkD0, Obje967f0::unkD8, PtrAe967f0, PtrAe967f0::Vfunc00, PtrAe967f0::Vfunc01, PtrAe967f0::Vfunc02, PtrAe967f0::Vfunc03, PtrAe967f0::Vfunc04, PtrAe967f0::Vfunc05, PtrAe967f0::Vfunc06, PtrAe967f0::Vfunc07, PtrAe967f0::Vfunc08, PtrAe967f0::Vfunc09, PtrAe967f0::Vfunc0A, PtrAe967f0::Vfunc0B, PtrAe967f0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje967f0;

struct Member0_e967f0
{
};

struct Member1_e967f0
{
};

struct Member2_e967f0
{
};

struct Member3_e967f0
{
};

struct Member4_e967f0
{
};

struct PtrAe967f0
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

extern PtrAe967f0* g_unke967f0_0;

void Calleee966d0(Member0_e967f0*);  // callee at 0xe966d0, declared only
void Calleee96520(Member1_e967f0*);  // callee at 0xe96520, declared only
void Calleee96490(Member2_e967f0*);  // callee at 0xe96490, declared only
void Calleee96640(Member3_e967f0*);  // callee at 0xe96640, declared only
void Calleee965b0(Member4_e967f0*);  // callee at 0xe965b0, declared only
void Calleee96760(Obje967f0*);  // callee at 0xe96760, declared only

// A partial view of the class that owns the function.
class Obje967f0
{
public:
    void Functione967f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member4_e967f0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member3_e967f0 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    void* unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    Member2_e967f0 unk78;  // 78
    std::uint8_t unk79;  // 79
    std::uint16_t unk7A;  // 7A
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member1_e967f0 unk98;  // 98
    std::uint8_t unk99;  // 99
    std::uint16_t unk9A;  // 9A
    std::uint32_t unk9C;  // 9C
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    Member0_e967f0 unkB8;  // B8
    std::uint8_t unkB9;  // B9
    std::uint16_t unkBA;  // BA
    std::uint32_t unkBC;  // BC
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    void* unkD8;  // D8
};
