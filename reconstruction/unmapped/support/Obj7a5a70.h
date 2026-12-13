// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7a5a70, Obj7a5a70::Obj7a5a70, Base0_7a5a70, Base0_7a5a70::Slot0, Base0_7a5a70::unk08, Base0_7a5a70::unk10, Base0_7a5a70::Base0_7a5a70, Base1_7a5a70, Base1_7a5a70::Slot1, Base2_7a5a70, Base2_7a5a70::Slot2, Obj7a5a70::unk28, Obj7a5a70::unk30, Obj7a5a70::unk38, Obj7a5a70::unk3C, Obj7a5a70::Slot0, Obj7a5a70::Slot1, Obj7a5a70::Slot2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_7a5a70
{
    Base0_7a5a70();  // callee at 0x1223f10, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Base1_7a5a70
{
    virtual void Slot1();
};

struct Base2_7a5a70
{
    virtual void Slot2();
};

// A partial view of the class that owns the constructor.
class Obj7a5a70 : public Base0_7a5a70, public Base1_7a5a70, public Base2_7a5a70
{
public:
    Obj7a5a70();
    void Slot0() override;
    void Slot1() override;
    void Slot2() override;

    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint16_t unk3C;  // 3C
};
