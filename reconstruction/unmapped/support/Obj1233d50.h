// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1233d50, Obj1233d50::Function1233d50, Member0_1233d50, Callee11d66a0, a_arg1, Obj1233d50::unk00, Obj1233d50::unk08, Obj1233d50::unk10, PtrA1233d50, PtrA1233d50::Vfunc00, PtrA1233d50::Vfunc01, PtrA1233d50::Vfunc02, PtrA1233d50::Vfunc03, DataA1233d50, DataA1233d50::unk00, DataA1233d50::unk08, DataA1233d50::unk10, DataA1233d50::unk18, DataA1233d50::unk20, DataA1233d50::unk24, DataA1233d50::unk25, DataA1233d50::unk26, DataA1233d50::unk28, DataA1233d50::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1233d50;
struct DataA1233d50;

struct Member0_1233d50
{
};

struct PtrA1233d50
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member0_1233d50*);  // 03

};

struct DataA1233d50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    Member0_1233d50 unk24;  // 24
    std::uint8_t unk25;  // 25
    std::uint16_t unk26;  // 26
    std::uint64_t unk28;  // 28
    float unk30;  // 30
};

void Callee11d66a0(PtrA1233d50*, DataA1233d50*);  // callee at 0x11d66a0, declared only

// A partial view of the class that owns the function.
class Obj1233d50
{
public:
    void Function1233d50(DataA1233d50* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA1233d50* unk10;  // 10
};
