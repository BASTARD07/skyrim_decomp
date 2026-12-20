// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner130ddd0, Head130ddd0, Tail130ddd0, Function130ddd0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, unk08, kValue130ddd0, a_value: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// First base. Its slot 05 takes the value.
class Head130ddd0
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
static_assert(sizeof(Head130ddd0) == 288, "the second base sits right behind the first");

// Second base. Only the slot that the function fills is declared.
class Tail130ddd0
{
public:
    virtual void Function130ddd0();  // 00
};

class Owner130ddd0 : public Head130ddd0, public Tail130ddd0
{
public:
    // Passes a fixed value to slot 05.
    void Function130ddd0() override;
};
