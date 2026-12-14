// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje29170, Obje29170::Functione29170, Member0_e29170, Calleee21570, a_arg1, Obje29170::unk00, Obje29170::unk08, Obje29170::unk10, Obje29170::unk18, Obje29170::unk20, DataAe29170, DataAe29170::Vfunc00, DataAe29170::Vfunc01, DataAe29170::Vfunc02, DataAe29170::Vfunc03, DataAe29170::Vfunc04, DataAe29170::Vfunc05, DataAe29170::Vfunc06, DataAe29170::Vfunc07, DataAe29170::Vfunc08, DataAe29170::Vfunc09, DataAe29170::Vfunc0A, DataAe29170::Vfunc0B, DataAe29170::Vfunc0C, DataAe29170::Vfunc0D, DataAe29170::Vfunc0E, DataAe29170::Vfunc0F, DataAe29170::Vfunc10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e29170
{
};

struct DataAe29170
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
    virtual std::uint64_t Vfunc10();  // 10

};

void Calleee21570(Member0_e29170*, std::uint64_t);  // callee at 0xe21570, declared only

// A partial view of the class that owns the function.
class Obje29170
{
public:
    void Functione29170(DataAe29170* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_e29170 unk20;  // 20
};
