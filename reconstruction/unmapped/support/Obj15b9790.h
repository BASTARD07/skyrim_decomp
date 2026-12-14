// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9790, Obj15b9790::Function15b9790, g_unk15b9790_0, g_unk15b9790_1, Obj15b9790::Vfunc00, Obj15b9790::Vfunc01, Obj15b9790::Vfunc02, Obj15b9790::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern void (*g_unk15b9790_0)(void*, std::uint32_t);
extern void (*g_unk15b9790_1)();

// A partial view of the class that owns the function.
class Obj15b9790
{
public:
    void Function15b9790();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

    void* unk08;  // 08
};
