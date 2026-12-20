// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj141e190, Function141e190, Sink141e190, Unk01, sink, state, State141e190, Unk00, a_state, unk00, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State141e190
{
    std::uint64_t unk00;  // 00
};

class Sink141e190
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State141e190* a_state);  // 01
};

class Obj141e190
{
public:
    void Function141e190();

    std::uint64_t unk00;        // 00
    Sink141e190*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State141e190  state;        // 78
};
