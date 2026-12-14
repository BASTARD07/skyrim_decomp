// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaacc80, Objaacc80::Functionaacc80, g_unkaacc80_0, Member0_aacc80, g_unkaacc80_1, Member1_aacc80, a_arg1, Objaacc80::unk00, Objaacc80::unk08, Objaacc80::unk10, Objaacc80::unk18, Objaacc80::unk20, Objaacc80::unk24, DataAaacc80, DataAaacc80::Vfunc00, DataAaacc80::Vfunc01, DataAaacc80::Vfunc02, DataAaacc80::Vfunc03, DataAaacc80::Vfunc04, DataAaacc80::Vfunc05: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_aacc80
{
};

struct Member1_aacc80
{
};

struct DataAaacc80
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(Member1_aacc80*, void*, std::uint32_t);  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05(std::uint32_t, Member0_aacc80*, void*, std::uint32_t, std::uint32_t);  // 05

};

extern Member0_aacc80 g_unkaacc80_0;
extern Member1_aacc80 g_unkaacc80_1;

// A partial view of the class that owns the function.
class Objaacc80
{
public:
    void Functionaacc80(DataAaacc80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
