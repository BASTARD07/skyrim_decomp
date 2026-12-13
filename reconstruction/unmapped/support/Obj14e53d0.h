// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14e53d0, Obj14e53d0::Function14e53d0, Obj14e53d0::Vfunc00, Obj14e53d0::Vfunc01, Obj14e53d0::Vfunc02, Obj14e53d0::Vfunc03, Obj14e53d0::Vfunc04, Obj14e53d0::Vfunc05, Obj14e53d0::unk08, Obj14e53d0::unk10, Obj14e53d0::unk18, Obj14e53d0::unk20, Obj14e53d0::unk28, Obj14e53d0::unk30, Obj14e53d0::unk38, Obj14e53d0::unk3A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj14e53d0
{
public:
    std::uint32_t Function14e53d0();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual std::uint32_t Vfunc05();  // 05

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint16_t unk38;  // 38
    std::uint16_t unk3A;  // 3A
};
