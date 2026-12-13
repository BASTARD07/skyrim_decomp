// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfbf0f0, Objfbf0f0::Functionfbf0f0, Calleefa1090, Member0_fbf0f0, Calleeedc070, Member1_fbf0f0, a_arg1, Objfbf0f0::unk00, Objfbf0f0::unk08, Objfbf0f0::unk10, Objfbf0f0::unk18, Objfbf0f0::unk20, Objfbf0f0::unk28, Objfbf0f0::unk30, Objfbf0f0::unk31, Objfbf0f0::unk32, Objfbf0f0::unk34, Objfbf0f0::unk38, Objfbf0f0::unk3C, Objfbf0f0::unk3D, Objfbf0f0::unk3E, Objfbf0f0::unk40, Objfbf0f0::unk48, DataAfbf0f0, DataAfbf0f0::Vfunc00, DataAfbf0f0::Vfunc01, DataAfbf0f0::Vfunc02, DataAfbf0f0::Vfunc03, DataAfbf0f0::Vfunc04, DataAfbf0f0::Vfunc05, DataAfbf0f0::Vfunc06, DataAfbf0f0::Vfunc07, DataAfbf0f0::Vfunc08, DataAfbf0f0::Vfunc09, DataAfbf0f0::Vfunc0A, DataAfbf0f0::Vfunc0B, DataAfbf0f0::Vfunc0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfbf0f0;
struct DataAfbf0f0;

struct Member0_fbf0f0
{
};

struct Member1_fbf0f0
{
};

struct DataAfbf0f0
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

void Calleefa1090(Objfbf0f0*, DataAfbf0f0*);  // callee at 0xfa1090, declared only
void Calleeedc070(void*, DataAfbf0f0*);  // callee at 0xedc070, declared only

// A partial view of the class that owns the function.
class Objfbf0f0
{
public:
    void Functionfbf0f0(DataAfbf0f0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_fbf0f0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    Member1_fbf0f0 unk3C;  // 3C
    std::uint8_t unk3D;  // 3D
    std::uint16_t unk3E;  // 3E
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};
