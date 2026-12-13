// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdd6f80, Objdd6f80::Functiondd6f80, g_unkdd6f80_0, Calleedd66e0, local2, local1, a_arg1, a_arg2, a_arg3, Local1_dd6f80, Local1_dd6f80::unk00, Local2_dd6f80, Local2_dd6f80::unk00, DataBdd6f80, DataBdd6f80::unk00, PtrAdd6f80, PtrAdd6f80::Vfunc00, PtrAdd6f80::Vfunc01, PtrAdd6f80::Vfunc02, PtrAdd6f80::Vfunc03, PtrAdd6f80::Vfunc04, PtrAdd6f80::Vfunc05, PtrAdd6f80::Vfunc06, PtrAdd6f80::Vfunc07, PtrAdd6f80::Vfunc08, PtrAdd6f80::Vfunc09, PtrAdd6f80::Vfunc0A, PtrAdd6f80::Vfunc0B, PtrAdd6f80::Vfunc0C, PtrAdd6f80::Vfunc0D, PtrAdd6f80::Vfunc0E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objdd6f80;
struct Local1_dd6f80;
struct Local2_dd6f80;

struct Local1_dd6f80
{
    std::uint32_t unk00;  // 00
};

struct Local2_dd6f80
{
    std::uint32_t unk00;  // 00
};

struct DataBdd6f80
{
    std::uint32_t unk00;  // 00
};

struct PtrAdd6f80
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
    virtual std::uint64_t Vfunc0E(std::uint64_t, std::uint32_t, Local1_dd6f80*);  // 0E

};

extern PtrAdd6f80* g_unkdd6f80_0;

void Calleedd66e0(std::uint64_t, Objdd6f80*, std::uint64_t, std::uint64_t, Local2_dd6f80*);  // callee at 0xdd66e0, declared only

// A partial view of the class that owns the function.
class Objdd6f80
{
public:
    void Functiondd6f80(std::uint64_t a_arg1, DataBdd6f80* a_arg2, std::uint64_t a_arg3);
};
