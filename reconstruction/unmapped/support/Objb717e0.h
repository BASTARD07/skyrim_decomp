// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb717e0, Objb717e0::Objb717e0, Base0_b717e0, Base0_b717e0::Slot0, Base0_b717e0::unk08, Base0_b717e0::Base0_b717e0, Base1_b717e0, Base1_b717e0::Slot1, Base2_b717e0, Base2_b717e0::Slot2, Base3_b717e0, Base3_b717e0::Slot3, Base4_b717e0, Base4_b717e0::Slot4, Base4_b717e0::unk30, Base4_b717e0::unk38, Base4_b717e0::unk3C, Base4_b717e0::unk40, Base4_b717e0::unk48, Base4_b717e0::unk50, Base4_b717e0::unk58, Base5_b717e0, Base5_b717e0::Slot5, Objb717e0::Slot0, Objb717e0::Slot1, Objb717e0::Slot2, Objb717e0::Slot3, Objb717e0::Slot4, Objb717e0::Slot5: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_b717e0
{
    Base0_b717e0();  // callee at 0xb709c0, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
};

struct Base1_b717e0
{
    virtual void Slot1();
};

struct Base2_b717e0
{
    virtual void Slot2();
};

struct Base3_b717e0
{
    virtual void Slot3();
};

struct Base4_b717e0
{
    virtual void Slot4();

    std::uint64_t unk30;  // 08
    std::uint32_t unk38;  // 10
    std::uint32_t unk3C;  // 14
    std::uint64_t unk40;  // 18
    std::uint64_t unk48;  // 20
    std::uint64_t unk50;  // 28
    std::uint64_t unk58;  // 30
};

struct Base5_b717e0
{
    virtual void Slot5();
};

// A partial view of the class that owns the constructor.
class Objb717e0 : public Base0_b717e0, public Base1_b717e0, public Base2_b717e0, public Base3_b717e0, public Base4_b717e0, public Base5_b717e0
{
public:
    Objb717e0();
    void Slot0() override;
    void Slot1() override;
    void Slot2() override;
    void Slot3() override;
    void Slot4() override;
    void Slot5() override;
};
