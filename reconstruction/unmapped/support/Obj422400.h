// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj422400, Obj422400::Function422400, Member0_422400, Member1_422400, Callee43aea0, Callee43ada0, Callee43ae20, a_arg1, Obj422400::Vfunc00, Obj422400::Vfunc01, Obj422400::Vfunc02, Obj422400::Vfunc03, Obj422400::unk08, Obj422400::unk0C, Obj422400::unk10, Obj422400::unk18, Obj422400::unk20, Obj422400::unk21, Obj422400::unk22, DataA422400, DataA422400::unk00, DataA422400::unk08, DataA422400::unk10, DataA422400::unk14, DataA422400::unk18, DataA422400::unk20, DataA422400::unk28, DataA422400::unk30, DataA422400::unk34, DataA422400::unk35, DataA422400::unk36, DataA422400::unk38, DataA422400::unk40, DataA422400::unk48, DataA422400::unk50, DataA422400::unk54: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_422400
{
};

struct Member1_422400
{
    std::uint8_t unk00;  // 00
};

struct DataA422400
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    Member1_422400 unk34;  // 34
    std::uint8_t unk35;  // 35
    std::uint16_t unk36;  // 36
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
    Member0_422400 unk54;  // 54
};

std::uint8_t Callee43aea0(Member1_422400*);  // callee at 0x43aea0, declared only
std::uint8_t Callee43ada0(Member1_422400*);  // callee at 0x43ada0, declared only
std::uint8_t Callee43ae20(Member1_422400*);  // callee at 0x43ae20, declared only

// A partial view of the class that owns the function.
class Obj422400
{
public:
    bool Function422400(DataA422400* a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member0_422400*, void*);  // 03

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint8_t unk22;  // 22
};
