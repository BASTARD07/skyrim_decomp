// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130dd90, Function130dd90, Sink130dd90, Unk01, sink, state, State130dd90, Unk00, a_state, unk00, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct State130dd90
{
    std::uint64_t unk00;  // 00
};

class Sink130dd90
{
public:
    virtual void Unk00();                       // 00
    virtual void Unk01(State130dd90* a_state);  // 01
};

class Obj130dd90
{
public:
    void Function130dd90();

    std::uint64_t unk00;        // 00
    Sink130dd90*  sink;         // 08
    std::uint8_t  unk10[0x68];  // 10
    State130dd90  state;        // 78
};
