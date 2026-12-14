// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11076b0, Obj11076b0::Function11076b0, g_unk11076b0_0, g_unk11076b0_1, a_arg1, a_arg2, a_arg3, Obj11076b0::unk00, Obj11076b0::unk08, Obj11076b0::unk10, PtrA11076b0, PtrA11076b0::unk00, PtrA11076b0::unk08, PtrA11076b0::unk10, PtrA11076b0::unk18, PtrA11076b0::unk20, PtrA11076b0::unk28, PtrA11076b0::unk30, PtrA11076b0::unk38, PtrA11076b0::unk40, PtrA11076b0::unk48, PtrA11076b0::unk50, PtrA11076b0::unk58, PtrA11076b0::unk60, PtrA11076b0::unk68, DataC11076b0, DataC11076b0::unk00, DataC11076b0::unk08, DataC11076b0::unk10, DataC11076b0::unk18, PtrB11076b0, PtrB11076b0::Vfunc00, PtrB11076b0::Vfunc01, PtrB11076b0::Vfunc02, PtrB11076b0::Vfunc03, PtrB11076b0::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA11076b0;
struct DataC11076b0;
struct PtrB11076b0;

struct PtrA11076b0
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
    PtrB11076b0* unk68;  // 68
};

struct DataC11076b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

struct PtrB11076b0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*, std::uint32_t);  // 04

};

extern std::uint32_t g_unk11076b0_0;

extern PtrA11076b0* (*g_unk11076b0_1)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj11076b0
{
public:
    void Function11076b0(void* a_arg1, void* a_arg2, DataC11076b0* a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
