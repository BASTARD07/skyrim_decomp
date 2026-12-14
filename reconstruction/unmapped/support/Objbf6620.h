// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf6620, Objbf6620::Functionbf6620, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Objbf6620::unk00, Objbf6620::unk08, Objbf6620::unk10, Objbf6620::unk14, Objbf6620::unk18, Objbf6620::unk20, Objbf6620::unk28, Objbf6620::unk30, Objbf6620::unk38, PtrAbf6620, PtrAbf6620::unk00, PtrAbf6620::unk08, PtrAbf6620::unk10, PtrAbf6620::unk18, PtrBbf6620, PtrBbf6620::Vfunc00, PtrBbf6620::Vfunc01, PtrBbf6620::Vfunc02, PtrBbf6620::Vfunc03, PtrBbf6620::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbf6620;
struct PtrBbf6620;

struct PtrAbf6620
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBbf6620* unk18;  // 18
};

struct PtrBbf6620
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(float, std::uint32_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);  // 04

};

// A partial view of the class that owns the function.
class Objbf6620
{
public:
    void Functionbf6620(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbf6620* unk38;  // 38
};
