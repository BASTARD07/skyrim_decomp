// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd16040, Objd16040::Objd16040, Base0_d16040, Base0_d16040::Slot0, Base0_d16040::unk08, Base0_d16040::unk10, Base0_d16040::unk18, Base0_d16040::Base0_d16040, Base1_d16040, Base1_d16040::Slot1, Objd16040::unk28, Objd16040::unk30, Objd16040::unk38, Objd16040::unk40, Objd16040::unk48, Objd16040::unk50, Objd16040::unk58, Objd16040::unk60, Objd16040::unk68, Objd16040::Slot0, Objd16040::Slot1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Base0_d16040
{
    Base0_d16040();  // callee at 0xd10ff0, declared only
    virtual void Slot0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Base1_d16040
{
    virtual void Slot1();
};

// A partial view of the class that owns the constructor.
class Objd16040 : public Base0_d16040, public Base1_d16040
{
public:
    Objd16040();
    void Slot0() override;
    void Slot1() override;

    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};
