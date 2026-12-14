// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj112e750, Obj112e750::Function112e750, a_arg1, Obj112e750::unk00, Obj112e750::unk08, Obj112e750::unk10, Obj112e750::unk18, Obj112e750::unk20, Obj112e750::unk28, Obj112e750::unk30, Obj112e750::unk38, Obj112e750::unk40, Obj112e750::unk48, Obj112e750::unk50, Obj112e750::unk58, Obj112e750::unk60, Obj112e750::unk68, Obj112e750::unk70, Obj112e750::unk78, Obj112e750::unk80, Obj112e750::unk88, Obj112e750::unk90, Obj112e750::unk94, DataA112e750, DataA112e750::unk00, DataA112e750::unk08, DataA112e750::unk09, DataA112e750::unk0A, DataA112e750::unk0C, DataA112e750::unk10, DataA112e750::unk18, DataA112e750::unk20, DataA112e750::unk28, DataA112e750::unk30, DataA112e750::unk38, DataA112e750::unk40, DataA112e750::unk48, DataA112e750::unk50, DataA112e750::unk58, DataA112e750::unk60, DataA112e750::unk68, DataA112e750::unk70, DataA112e750::unk78, DataA112e750::unk80, DataA112e750::unk88, PtrA112e750, PtrA112e750::Vfunc00, PtrA112e750::Vfunc01, PtrA112e750::Vfunc02, PtrA112e750::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA112e750;
struct PtrA112e750;

struct DataA112e750
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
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
    void* unk80;  // 80
    void* unk88;  // 88
};

struct PtrA112e750
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(void*);  // 03

};

// A partial view of the class that owns the function.
class Obj112e750
{
public:
    void Function112e750(DataA112e750* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA112e750* unk18;  // 18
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
    std::uint32_t unk90;  // 90
    std::uint8_t unk94;  // 94
};
