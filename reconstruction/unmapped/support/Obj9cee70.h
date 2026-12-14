// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9cee70, Obj9cee70::Function9cee70, Obj9cee70::Vfunc00, Obj9cee70::Vfunc01, Obj9cee70::Vfunc02, Obj9cee70::Vfunc03, Obj9cee70::Vfunc04, Obj9cee70::Vfunc05, Obj9cee70::Vfunc06, Obj9cee70::Vfunc07, Obj9cee70::Vfunc08, Obj9cee70::Vfunc09, Obj9cee70::Vfunc0A, Obj9cee70::unk08, Obj9cee70::unk10, Obj9cee70::unk18, Obj9cee70::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj9cee70
{
public:
    std::uint32_t Function9cee70();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual std::uint8_t Vfunc09();  // 09
    virtual std::uint8_t Vfunc0A();  // 0A

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
