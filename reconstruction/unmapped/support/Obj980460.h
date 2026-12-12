// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj980460, Obj980460::Function980460, Callee983ba0, g_unk980460_0, Member0_980460, Obj980460::Vfunc00, Obj980460::Vfunc01, Obj980460::unk08, Obj980460::unk10, Obj980460::unk18, Obj980460::unk20, Obj980460::unk28, Obj980460::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_980460
{
};

extern Member0_980460 g_unk980460_0;

std::uint32_t Callee983ba0(void*, std::uint32_t);  // callee at 0x983ba0, declared only

// A partial view of the class that owns the function.
class Obj980460
{
public:
    void Function980460();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01(Member0_980460*);  // 01

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
    std::uint32_t unk30;  // 30
};
