// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje29050, Obje29050::Functione29050, Member0_e29050, Calleee21b80, a_arg1, Obje29050::unk00, Obje29050::unk08, Obje29050::unk10, Obje29050::unk18, Obje29050::unk20, DataAe29050, DataAe29050::Vfunc00, DataAe29050::Vfunc01, DataAe29050::Vfunc02, DataAe29050::Vfunc03, DataAe29050::Vfunc04, DataAe29050::Vfunc05, DataAe29050::Vfunc06, DataAe29050::Vfunc07, DataAe29050::Vfunc08, DataAe29050::Vfunc09, DataAe29050::Vfunc0A, DataAe29050::Vfunc0B, DataAe29050::Vfunc0C, DataAe29050::Vfunc0D, DataAe29050::Vfunc0E, DataAe29050::Vfunc0F, DataAe29050::Vfunc10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e29050
{
};

struct DataAe29050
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

void Calleee21b80(Member0_e29050*, std::uint64_t);  // callee at 0xe21b80, declared only

// A partial view of the class that owns the function.
class Obje29050
{
public:
    void Functione29050(DataAe29050* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_e29050 unk20;  // 20
};
