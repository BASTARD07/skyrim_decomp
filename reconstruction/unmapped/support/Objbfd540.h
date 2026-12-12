// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd540, Objbfd540::Functionbfd540, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Objbfd540::unk00, Objbfd540::unk08, Objbfd540::unk10, Objbfd540::unk14, Objbfd540::unk18, Objbfd540::unk20, Objbfd540::unk28, Objbfd540::unk30, Objbfd540::unk38, PtrAbfd540, PtrAbfd540::unk00, PtrAbfd540::unk08, PtrAbfd540::unk10, PtrAbfd540::unk18, PtrBbfd540, PtrBbfd540::Vfunc00, PtrBbfd540::Vfunc01, PtrBbfd540::Vfunc02, PtrBbfd540::Vfunc03, PtrBbfd540::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd540;
struct PtrBbfd540;

struct PtrAbfd540
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBbfd540* unk18;  // 18
};

struct PtrBbfd540
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(float, std::uint32_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);  // 04

};

// A partial view of the class that owns the function.
class Objbfd540
{
public:
    void Functionbfd540(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd540* unk38;  // 38
};
