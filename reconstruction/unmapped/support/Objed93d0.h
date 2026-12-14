// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed93d0, Objed93d0::Functioned93d0, Objed93d0::Vfunc00, Objed93d0::Vfunc01, Objed93d0::Vfunc02, Objed93d0::Vfunc03, Objed93d0::Vfunc04, Objed93d0::Vfunc05, Objed93d0::Vfunc06, Objed93d0::Vfunc07, Objed93d0::unk08, Objed93d0::unk10, Objed93d0::unk18, Objed93d0::unk20, Objed93d0::unk28, Objed93d0::unk30, Objed93d0::unk38, Objed93d0::unk39: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objed93d0
{
public:
    void Functioned93d0();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38;  // 38
    std::uint8_t unk39;  // 39
};
