// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128da70, Obj128da70::Function128da70, g_unk128da70_0, local3, local2, local1, a_arg1, a_arg2, Local2_128da70, Local2_128da70::unk00, Local1_128da70, Local1_128da70::unk00, Local3_128da70, Local3_128da70::unk00, PtrA128da70, PtrA128da70::Vfunc00, PtrA128da70::Vfunc01, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local2_128da70;
struct Local1_128da70;
struct Local3_128da70;

struct Local2_128da70
{
    std::uint32_t unk00;  // 00
};

struct Local1_128da70
{
    std::uint32_t unk00;  // 00
};

struct Local3_128da70
{
    std::uint64_t unk00;  // 00
};

struct PtrA128da70
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(Local2_128da70*, Local1_128da70*, Local3_128da70*);  // 01

};

extern PtrA128da70* g_unk128da70_0;

// A partial view of the class that owns the function.
class Obj128da70
{
public:
    static void Function128da70(std::uint32_t a_arg0, std::uint32_t a_arg1, std::uint64_t a_arg2);
};
