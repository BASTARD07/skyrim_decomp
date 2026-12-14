// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje86e90, Obje86e90::Functione86e90, a_arg1, a_arg2, Obje86e90::unk00, Obje86e90::unk04, Obje86e90::unk08, Obje86e90::unk10, DataAe86e90, DataAe86e90::Vfunc00, DataAe86e90::Vfunc01, DataAe86e90::Vfunc02, DataAe86e90::Vfunc03, DataAe86e90::Vfunc04, DataAe86e90::Vfunc05, DataAe86e90::Vfunc06, DataAe86e90::Vfunc07, DataAe86e90::Vfunc08, DataAe86e90::Vfunc09, DataAe86e90::Vfunc0A, DataAe86e90::Vfunc0B, DataAe86e90::Vfunc0C, DataAe86e90::Vfunc0D, DataAe86e90::Vfunc0E, DataAe86e90::Vfunc0F, DataAe86e90::Vfunc10, DataAe86e90::Vfunc11, DataAe86e90::Vfunc12, DataAe86e90::Vfunc13, DataAe86e90::Vfunc14, DataAe86e90::Vfunc15, DataAe86e90::Vfunc16, DataAe86e90::Vfunc17, DataAe86e90::Vfunc18, DataAe86e90::Vfunc19, DataAe86e90::Vfunc1A, DataAe86e90::Vfunc1B, PtrAe86e90, PtrAe86e90::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe86e90;
struct PtrAe86e90;

struct DataAe86e90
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
    virtual void Vfunc1B(void*, std::uint32_t, std::uint32_t, std::uint64_t);  // 1B

};

struct PtrAe86e90
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obje86e90
{
public:
    void Functione86e90(DataAe86e90* a_arg1, std::uint64_t a_arg2);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
    PtrAe86e90* unk10;  // 10
};
