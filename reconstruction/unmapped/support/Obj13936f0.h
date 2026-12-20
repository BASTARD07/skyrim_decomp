// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13936f0, Function13936f0, Sink13936f0, Unk01, sink, state, State13936f0, Unk00, a_state, unk00, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State13936f0
{
    std::uint64_t unk00;  // 00
};

class Sink13936f0
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State13936f0* a_state);  // 01
};

class Obj13936f0
{
public:
    void Function13936f0();

    std::uint64_t unk00;        // 00
    Sink13936f0*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State13936f0  state;        // 78
};
