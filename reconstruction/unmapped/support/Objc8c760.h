// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc8c760, Objc8c760::Functionc8c760, Member0_c8c760, Calleec9cbb0, local, a_arg1, a_arg2, a_arg3, a_arg4, Objc8c760::unk00, Objc8c760::unk08, Objc8c760::unk10, Objc8c760::unk18, Objc8c760::unk20, Objc8c760::unk28, Objc8c760::unk30, Objc8c760::unk38, Objc8c760::unk40, Objc8c760::unk41, Objc8c760::unk42, Objc8c760::unk44, Objc8c760::unk48, Objc8c760::unk50, Objc8c760::unk58, Objc8c760::unk60, Objc8c760::unk68, Objc8c760::unk70, Objc8c760::unk78, Objc8c760::unk80, Objc8c760::unk88, Objc8c760::unk90, Objc8c760::unk98, Localc8c760, Localc8c760::unk00, Localc8c760::unk08, Localc8c760::unk10, Localc8c760::unk18, Localc8c760::unk20, Localc8c760::unk28, Localc8c760::unk30, DataBc8c760, DataBc8c760::unk00, PtrBc8c760, PtrBc8c760::Vfunc00, PtrBc8c760::Vfunc01, PtrBc8c760::Vfunc02, PtrBc8c760::Vfunc03, PtrBc8c760::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localc8c760;
struct DataBc8c760;
struct PtrBc8c760;

struct Member0_c8c760
{
};

struct Localc8c760
{
    std::uint64_t unk00;  // 00
    DataBc8c760* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

struct DataBc8c760
{
    PtrBc8c760* unk00;  // 00
};

struct PtrBc8c760
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

};

void Calleec9cbb0(Member0_c8c760*, Localc8c760*);  // callee at 0xc9cbb0, declared only

// A partial view of the class that owns the function.
class Objc8c760
{
public:
    void Functionc8c760(std::uint64_t a_arg1, DataBc8c760* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_c8c760 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint8_t unk98;  // 98
};
