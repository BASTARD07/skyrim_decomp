// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x130ddd0 (unmapped/support/Owner130ddd0_130ddd0): source copied, the class names replaced.
// Owner14647d0, Head14647d0, Tail14647d0, Function14647d0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, unk08, kValue14647d0, a_value: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// First base. Its slot 05 takes the value.
class Head14647d0
{
public:
    virtual void Unk_00();                       // 00
    virtual void Unk_01();                       // 01
    virtual void Unk_02();                       // 02
    virtual void Unk_03();                       // 03
    virtual void Unk_04();                       // 04
    virtual void Unk_05(std::uint64_t a_value);  // 05

    std::uint64_t unk08[35];  // 08
};
static_assert(sizeof(Head14647d0) == 288, "the second base sits right behind the first");

// Second base. Only the slot that the function fills is declared.
class Tail14647d0
{
public:
    virtual void Function14647d0();  // 00
};

class Owner14647d0 : public Head14647d0, public Tail14647d0
{
public:
    // Passes a fixed value to slot 05.
    void Function14647d0() override;
};
