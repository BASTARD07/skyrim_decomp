// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x130ddd0 (unmapped/support/Owner130ddd0_130ddd0): source copied, the class names and the size of the first base replaced.
// Owner147a500, Head147a500, Tail147a500, Function147a500, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, unk08, kValue147a500, a_value: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// First base. Its slot 05 takes the value.
class Head147a500
{
public:
    virtual void Unk_00();                       // 00
    virtual void Unk_01();                       // 01
    virtual void Unk_02();                       // 02
    virtual void Unk_03();                       // 03
    virtual void Unk_04();                       // 04
    virtual void Unk_05(std::uint64_t a_value);  // 05

    std::uint64_t unk08[46];  // 08
};
static_assert(sizeof(Head147a500) == 376, "the second base sits right behind the first");

// Second base. Only the slot that the function fills is declared.
class Tail147a500
{
public:
    virtual void Function147a500();  // 00
};

class Owner147a500 : public Head147a500, public Tail147a500
{
public:
    // Passes a fixed value to slot 05.
    void Function147a500() override;
};
