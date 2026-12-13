// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1227560, Obj1227560::Obj1227560, Base0_1227560, Base0_1227560::Slot0, Base0_1227560::unk08, Base0_1227560::unk10, Base0_1227560::Base0_1227560, Base1_1227560, Base1_1227560::Slot1, Obj1227560::unk20, Obj1227560::unk24, Obj1227560::unk28, Obj1227560::Slot0, Obj1227560::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_1227560
{
    Base0_1227560();  // callee at 0x11d30f0, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Base1_1227560
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj1227560 : public Base0_1227560, public Base1_1227560
{
public:
    Obj1227560();
    void Slot0() override;
    void Slot1() override;

    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
};
