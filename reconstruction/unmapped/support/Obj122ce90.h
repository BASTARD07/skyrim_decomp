// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj122ce90, Obj122ce90::Obj122ce90, Base0_122ce90, Base0_122ce90::Slot0, Base0_122ce90::unk08, Base0_122ce90::unk10, Base0_122ce90::Base0_122ce90, Base1_122ce90, Base1_122ce90::Slot1, Obj122ce90::unk20, Obj122ce90::unk28, Obj122ce90::Slot0, Obj122ce90::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_122ce90
{
    Base0_122ce90();  // callee at 0x1223f10, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Base1_122ce90
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj122ce90 : public Base0_122ce90, public Base1_122ce90
{
public:
    Obj122ce90();
    void Slot0() override;
    void Slot1() override;

    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};
