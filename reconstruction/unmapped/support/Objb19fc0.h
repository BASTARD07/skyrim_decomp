// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb19fc0, Objb19fc0::Functionb19fc0, g_unkb19fc0_0, Member0_b19fc0, Calleeaa89f0, g_unkb19fc0_1, Member1_b19fc0, g_unkb19fc0_2, Member2_b19fc0, g_unkb19fc0_3, Member3_b19fc0, Calleeaa2c40, a_arg1, Objb19fc0::unk00, Objb19fc0::unk08, Objb19fc0::unk10, Objb19fc0::unk18, Objb19fc0::unk20, Objb19fc0::unk28, Objb19fc0::unk30, Objb19fc0::unk38, Objb19fc0::unk40, Objb19fc0::unk48, Objb19fc0::unk50, Objb19fc0::unk58, Objb19fc0::unk60, Objb19fc0::unk68, Objb19fc0::unk70, Objb19fc0::unk78, Objb19fc0::unk80, Objb19fc0::unk88, Objb19fc0::unk90, Objb19fc0::unk98, Objb19fc0::unkA0, Objb19fc0::unkA8, DataAb19fc0, DataAb19fc0::Vfunc00, DataAb19fc0::Vfunc01, DataAb19fc0::Vfunc02, DataAb19fc0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb19fc0;
struct DataAb19fc0;

struct Member0_b19fc0
{
};

struct Member1_b19fc0
{
};

struct Member2_b19fc0
{
};

struct Member3_b19fc0
{
};

struct DataAb19fc0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(void*, void*, std::uint32_t);  // 03

};

extern Member0_b19fc0 g_unkb19fc0_0;
extern Member1_b19fc0 g_unkb19fc0_1;
extern Member2_b19fc0 g_unkb19fc0_2;
extern Member3_b19fc0 g_unkb19fc0_3;

void Calleeaa89f0(Objb19fc0*, Member0_b19fc0*, DataAb19fc0*);  // callee at 0xaa89f0, declared only
void Calleeaa2c40(Objb19fc0*, DataAb19fc0*, Member3_b19fc0*);  // callee at 0xaa2c40, declared only

// A partial view of the class that owns the function.
class Objb19fc0
{
public:
    void Functionb19fc0(DataAb19fc0* a_arg1);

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
    void* unkA0;  // A0
    void* unkA8;  // A8
};
