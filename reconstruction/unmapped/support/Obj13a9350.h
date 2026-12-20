// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a9350, Function13a9350, Sink13a9350, Unk01, sink, state, State13a9350, Unk00, a_state, unk00, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State13a9350
{
    std::uint64_t unk00;  // 00
};

class Sink13a9350
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State13a9350* a_state);  // 01
};

class Obj13a9350
{
public:
    void Function13a9350();

    std::uint64_t unk00;        // 00
    Sink13a9350*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State13a9350  state;        // 78
};
