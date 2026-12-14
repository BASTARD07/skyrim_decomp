// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbc4700, Objbc4700::Functionbc4700, Objbc4700::Vfunc00, Objbc4700::Vfunc01, Objbc4700::Vfunc02, Objbc4700::Vfunc03, Objbc4700::Vfunc04, Objbc4700::Vfunc05, Objbc4700::Vfunc06, Objbc4700::Vfunc07, Objbc4700::Vfunc08, Objbc4700::Vfunc09, Objbc4700::unk08, Objbc4700::unk10, Objbc4700::unk18, Objbc4700::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objbc4700
{
public:
    void Functionbc4700();

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual std::uint64_t Vfunc09();  // 09

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
