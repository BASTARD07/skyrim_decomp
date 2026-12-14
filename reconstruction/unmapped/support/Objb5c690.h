// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5c690, Objb5c690::Objb5c690, Base0_b5c690, Base0_b5c690::Slot0, Base0_b5c690::unk08, Base0_b5c690::Base0_b5c690, Base1_b5c690, Base1_b5c690::Slot1, Base2_b5c690, Base2_b5c690::Slot2, Base3_b5c690, Base3_b5c690::Slot3, Base4_b5c690, Base4_b5c690::Slot4, Objb5c690::unk30, Objb5c690::unk38, Objb5c690::Slot0, Objb5c690::Slot1, Objb5c690::Slot2, Objb5c690::Slot3, Objb5c690::Slot4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_b5c690
{
    Base0_b5c690();  // callee at 0xb3cda0, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
};

struct Base1_b5c690
{
    virtual void Slot1();
};

struct Base2_b5c690
{
    virtual void Slot2();
};

struct Base3_b5c690
{
    virtual void Slot3();
};

struct Base4_b5c690
{
    virtual void Slot4();
};

// A partial view of the class that owns the constructor.
class Objb5c690 : public Base0_b5c690, public Base1_b5c690, public Base2_b5c690, public Base3_b5c690, public Base4_b5c690
{
public:
    Objb5c690();
    void Slot0() override;
    void Slot1() override;
    void Slot2() override;
    void Slot3() override;
    void Slot4() override;

    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
