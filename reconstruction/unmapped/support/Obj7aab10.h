// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7aab10, Obj7aab10::Obj7aab10, Base0_7aab10, Base0_7aab10::Slot0, Base0_7aab10::unk08, Base0_7aab10::unk10, Base0_7aab10::Base0_7aab10, Base1_7aab10, Base1_7aab10::Slot1, Obj7aab10::unk20, Obj7aab10::unk28, Obj7aab10::unk30, Obj7aab10::Slot0, Obj7aab10::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_7aab10
{
    Base0_7aab10();  // callee at 0x1232910, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Base1_7aab10
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Obj7aab10 : public Base0_7aab10, public Base1_7aab10
{
public:
    Obj7aab10();
    void Slot0() override;
    void Slot1() override;

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};
