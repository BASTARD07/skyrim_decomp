// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b81a0, Obj11b81a0::Function11b81a0, Member0_11b81a0, Member1_11b81a0, g_unk11b81a0_0, a_arg1, a_arg2, Obj11b81a0::unk00, Obj11b81a0::unk08, Obj11b81a0::unk10, Obj11b81a0::unk18, Obj11b81a0::unk20, DataA11b81a0, DataA11b81a0::unk00, DataA11b81a0::unk08, DataA11b81a0::unk10, DataA11b81a0::unk18, DataA11b81a0::unk20, PtrA11b81a0, PtrA11b81a0::Vfunc00, PtrA11b81a0::Vfunc01, PtrA11b81a0::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11b81a0;
struct DataA11b81a0;

struct Member0_11b81a0
{
};

struct Member1_11b81a0
{
};

struct DataA11b81a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_11b81a0 unk20;  // 20
};

struct PtrA11b81a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Obj11b81a0*, Member0_11b81a0*, DataA11b81a0*, Member1_11b81a0*, float);  // 02

};

extern PtrA11b81a0* g_unk11b81a0_0;

// A partial view of the class that owns the function.
class Obj11b81a0
{
public:
    void Function11b81a0(DataA11b81a0* a_arg1, float a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_11b81a0 unk20;  // 20
};
