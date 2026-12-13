// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae72e0, Objae72e0::Functionae72e0, g_unkae72e0_0, Member0_ae72e0, Calleeaa89f0, g_unkae72e0_1, Member1_ae72e0, g_unkae72e0_2, Member2_ae72e0, Calleeaa2c40, a_arg1, Objae72e0::unk00, Objae72e0::unk08, Objae72e0::unk10, Objae72e0::unk18, Objae72e0::unk20, Objae72e0::unk28, Objae72e0::unk30, Objae72e0::unk38, Objae72e0::unk40, Objae72e0::unk48, Objae72e0::unk50, DataAae72e0, DataAae72e0::Vfunc00, DataAae72e0::Vfunc01, DataAae72e0::Vfunc02, DataAae72e0::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objae72e0;
struct DataAae72e0;

struct Member0_ae72e0
{
};

struct Member1_ae72e0
{
};

struct Member2_ae72e0
{
};

struct DataAae72e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member1_ae72e0*, void*, std::uint32_t);  // 03

};

extern Member0_ae72e0 g_unkae72e0_0;
extern Member1_ae72e0 g_unkae72e0_1;
extern Member2_ae72e0 g_unkae72e0_2;

void Calleeaa89f0(Objae72e0*, Member0_ae72e0*, DataAae72e0*);  // callee at 0xaa89f0, declared only
void Calleeaa2c40(Objae72e0*, DataAae72e0*, Member2_ae72e0*);  // callee at 0xaa2c40, declared only

// A partial view of the class that owns the function.
class Objae72e0
{
public:
    void Functionae72e0(DataAae72e0* a_arg1);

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
    void* unk50;  // 50
};
