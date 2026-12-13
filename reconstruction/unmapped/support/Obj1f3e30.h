// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1f3e30, Obj1f3e30::Function1f3e30, Member0_1f3e30, Member1_1f3e30, Callee1f4020, local2, local1, a_arg1, Obj1f3e30::unk00, Obj1f3e30::unk04, Obj1f3e30::unk08, Obj1f3e30::unk10, Local2_1f3e30, Local2_1f3e30::unk00, Local1_1f3e30, DataA1f3e30, DataA1f3e30::Vfunc00, DataA1f3e30::Vfunc01, DataA1f3e30::Vfunc02, DataA1f3e30::Vfunc03, DataA1f3e30::Vfunc04, DataA1f3e30::unk08, DataA1f3e30::unk10, DataA1f3e30::unk18, DataA1f3e30::unk20, DataA1f3e30::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local2_1f3e30;
struct Local1_1f3e30;

struct Member0_1f3e30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

struct Local2_1f3e30
{
    std::uint64_t unk00;  // 00
};

struct Local1_1f3e30
{
    std::uint32_t unk00;  // 00
};

struct DataA1f3e30
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual std::uint64_t Vfunc04();  // 04

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

void Callee1f4020(Member0_1f3e30*, std::uint64_t*, Local2_1f3e30*, Local1_1f3e30*);  // callee at 0x1f4020, declared only

// A partial view of the class that owns the function.
class Obj1f3e30
{
public:
    void Function1f3e30(DataA1f3e30* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    Member0_1f3e30 unk10;  // 10
};
