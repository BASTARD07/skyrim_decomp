// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd500, Objbfd500::Functionbfd500, a_arg1, a_arg2, a_arg3, Objbfd500::unk00, Objbfd500::unk08, Objbfd500::unk10, Objbfd500::unk14, Objbfd500::unk18, Objbfd500::unk20, Objbfd500::unk28, Objbfd500::unk30, Objbfd500::unk38, PtrAbfd500, PtrAbfd500::unk00, PtrAbfd500::unk08, PtrAbfd500::unk10, PtrAbfd500::unk18, PtrBbfd500, PtrBbfd500::Vfunc00, PtrBbfd500::Vfunc01, PtrBbfd500::Vfunc02, PtrBbfd500::Vfunc03: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd500;
struct PtrBbfd500;

struct PtrAbfd500
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBbfd500* unk18;  // 18
};

struct PtrBbfd500
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(float, std::uint64_t, std::uint64_t, std::uint64_t);  // 03

};

// A partial view of the class that owns the function.
class Objbfd500
{
public:
    void Functionbfd500(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd500* unk38;  // 38
};
