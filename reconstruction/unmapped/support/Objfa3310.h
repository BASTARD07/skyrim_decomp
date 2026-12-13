// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfa3310, Objfa3310::Functionfa3310, Calleefab0d0, a_arg1, Objfa3310::unk00, Objfa3310::unk08, Objfa3310::unk10, Objfa3310::unk18, Objfa3310::unk20, Objfa3310::unk28, Objfa3310::unk30, Objfa3310::unk38, Objfa3310::unk40, Objfa3310::unk48, Objfa3310::unk50, Objfa3310::unk58, Objfa3310::unk60, Objfa3310::unk68, Objfa3310::unk70, Objfa3310::unk78, Objfa3310::unk80, Objfa3310::unk88, Objfa3310::unk90, Objfa3310::unk98, Objfa3310::unkA0, Objfa3310::unkA8, DataAfa3310, DataAfa3310::unk00, DataAfa3310::unk08, DataAfa3310::unk10, DataAfa3310::unk18, DataAfa3310::unk20, DataAfa3310::unk28, DataAfa3310::unk30, DataAfa3310::unk38, DataAfa3310::unk40, DataAfa3310::unk48, DataAfa3310::unk50, DataAfa3310::unk58, DataAfa3310::unk60, DataAfa3310::unk68, DataAfa3310::unk70, DataAfa3310::unk78, DataAfa3310::unk80, DataAfa3310::unk88, DataAfa3310::unk90, DataAfa3310::unk98, DataAfa3310::unkA0, DataAfa3310::unkA8, PtrAfa3310, PtrAfa3310::Vfunc00, PtrAfa3310::Vfunc01, PtrAfa3310::Vfunc02, PtrAfa3310::Vfunc03, PtrAfa3310::Vfunc04, PtrAfa3310::Vfunc05, PtrAfa3310::Vfunc06, PtrAfa3310::Vfunc07, PtrAfa3310::Vfunc08, PtrAfa3310::Vfunc09, PtrAfa3310::Vfunc0A, PtrAfa3310::Vfunc0B, PtrAfa3310::Vfunc0C, PtrAfa3310::Vfunc0D, PtrAfa3310::Vfunc0E, PtrAfa3310::Vfunc0F, PtrAfa3310::Vfunc10, PtrAfa3310::Vfunc11, PtrAfa3310::Vfunc12, PtrAfa3310::Vfunc13, PtrAfa3310::Vfunc14, PtrAfa3310::Vfunc15, PtrAfa3310::Vfunc16, PtrAfa3310::Vfunc17, PtrAfa3310::Vfunc18, PtrAfa3310::Vfunc19, PtrAfa3310::Vfunc1A, PtrAfa3310::Vfunc1B, PtrAfa3310::Vfunc1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objfa3310;
struct DataAfa3310;
struct PtrAfa3310;

struct DataAfa3310
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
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
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    void* unkA8;  // A8
};

struct PtrAfa3310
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
    virtual void Vfunc1A();  // 1A
    virtual void Vfunc1B();  // 1B
    virtual std::uint8_t Vfunc1C(void*);  // 1C

};

std::uint8_t Calleefab0d0(Objfa3310*, DataAfa3310*);  // callee at 0xfab0d0, declared only

// A partial view of the class that owns the function.
class Objfa3310
{
public:
    bool Functionfa3310(DataAfa3310* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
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
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    PtrAfa3310* unkA8;  // A8
};
