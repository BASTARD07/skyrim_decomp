// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1304c50 (unmapped/support/Owner1304c50_1304c50): source copied, the class names replaced.
// Owner1464790, Sink1464790, State1464790, Unk_00, Unk_01, sink, state, unk00, unk10, a_state: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

struct State1464790
{
    std::uint64_t unk00;  // 00
};

class Sink1464790
{
public:
    virtual void Unk_00();                       // 00
    virtual void Unk_01(State1464790* a_state);  // 01
};

class Owner1464790
{
public:
    virtual void Unk_00();  // 00
    // Hands the state to the sink, if there is one.
    virtual void Unk_01();  // 01

    Sink1464790*  sink;       // 08
    std::uint64_t unk10[13];  // 10
    State1464790  state;      // 78
};
