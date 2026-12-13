// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1203a30, Obj1203a30::Function1203a30, Callee11b8320, a_arg1, Obj1203a30::unk00, Obj1203a30::unk08, Obj1203a30::unk10, Obj1203a30::unk18, Obj1203a30::unk20, Obj1203a30::unk28, Obj1203a30::unk30, DataA1203a30, DataA1203a30::Vfunc00, DataA1203a30::Vfunc01, DataA1203a30::Vfunc02, DataA1203a30::Vfunc03, DataA1203a30::Vfunc04, PtrA1203a30, PtrA1203a30::Vfunc00, PtrA1203a30::Vfunc01, PtrA1203a30::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1203a30;
struct DataA1203a30;
struct PtrA1203a30;

struct DataA1203a30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

struct PtrA1203a30
{
    virtual void Vfunc00();  // 00
    virtual std::uint32_t Vfunc01();  // 01
    virtual void Vfunc02(DataA1203a30*);  // 02

};

void Callee11b8320(Obj1203a30*, DataA1203a30*);  // callee at 0x11b8320, declared only

// A partial view of the class that owns the function.
class Obj1203a30
{
public:
    void Function1203a30(DataA1203a30* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrA1203a30* unk30;  // 30
};
