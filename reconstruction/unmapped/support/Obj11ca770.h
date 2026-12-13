// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ca770, Obj11ca770::Function11ca770, g_unk11ca770_0, Member0_11ca770, g_unk11ca770_1, Member1_11ca770, Obj11ca770::unk00, Obj11ca770::unk08, Obj11ca770::unk10, Obj11ca770::unk18, Obj11ca770::unk20, Obj11ca770::unk28, Obj11ca770::unk30, Obj11ca770::unk38, Obj11ca770::unk40, Obj11ca770::unk48, Obj11ca770::unk50, PtrA11ca770, PtrA11ca770::Vfunc00, PtrA11ca770::Vfunc01, PtrA11ca770::Vfunc02, PtrA11ca770::Vfunc03, PtrA11ca770::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA11ca770;

struct Member0_11ca770
{
};

struct Member1_11ca770
{
};

struct PtrA11ca770
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(void*);  // 04

};

extern Member0_11ca770 g_unk11ca770_0;
extern Member1_11ca770 g_unk11ca770_1;

// A partial view of the class that owns the function.
class Obj11ca770
{
public:
    void Function11ca770();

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
    PtrA11ca770* unk50;  // 50
};
