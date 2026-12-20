// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x130ddd0 (unmapped/support/Owner130ddd0_130ddd0): source copied, the class names and the size of the first base replaced.
// Owner1421670, Head1421670, Tail1421670, Function1421670, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, unk08, kValue1421670, a_value: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// First base. Its slot 05 takes the value.
class Head1421670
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
static_assert(sizeof(Head1421670) == 376, "the second base sits right behind the first");

// Second base. Only the slot that the function fills is declared.
class Tail1421670
{
public:
    virtual void Function1421670();  // 00
};

class Owner1421670 : public Head1421670, public Tail1421670
{
public:
    // Passes a fixed value to slot 05.
    void Function1421670() override;
};
