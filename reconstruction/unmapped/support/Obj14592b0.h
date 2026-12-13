// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14592b0, Obj14592b0::Function14592b0, g_unk14592b0_0, g_unk14592b0_1, a_arg1, Obj14592b0::Vfunc00, Obj14592b0::Vfunc01, Obj14592b0::Vfunc02, Obj14592b0::Vfunc03, Obj14592b0::Vfunc04, Obj14592b0::Vfunc05, DataA14592b0, DataA14592b0::unk00, Member0_14592b0, DataA14592b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA14592b0;

struct Member0_14592b0
{
};

struct DataA14592b0
{
    std::uint64_t unk00;  // 00
    Member0_14592b0* unk08;  // 08
};

extern Member0_14592b0 g_unk14592b0_1;

extern std::uint64_t (*g_unk14592b0_0)(std::uint64_t);

// A partial view of the class that owns the function.
class Obj14592b0
{
public:
    DataA14592b0* Function14592b0(DataA14592b0* a_arg1);

    virtual void Vfunc00();  // 00
    virtual std::uint64_t Vfunc01(std::uint64_t, std::uint64_t);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual std::uint64_t Vfunc05();  // 05

};
