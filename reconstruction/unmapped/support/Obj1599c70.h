// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1599c70, Obj1599c70::Function1599c70, Obj1599c70::Vfunc00, Obj1599c70::Vfunc01, Obj1599c70::Vfunc02, Obj1599c70::Vfunc03, Obj1599c70::Vfunc04, Obj1599c70::Vfunc05, Obj1599c70::unk08, Obj1599c70::unk09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1599c70
{
public:
    void Function1599c70();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
