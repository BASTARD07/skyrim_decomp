// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1304c50, Sink1304c50, State1304c50, Unk_00, Unk_01, sink, state, unk00, unk10, a_state: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

struct State1304c50
{
    std::uint64_t unk00;  // 00
};

class Sink1304c50
{
public:
    virtual void Unk_00();                       // 00
    virtual void Unk_01(State1304c50* a_state);  // 01
};

class Owner1304c50
{
public:
    virtual void Unk_00();  // 00
    // Hands the state to the sink, if there is one.
    virtual void Unk_01();  // 01

    Sink1304c50*  sink;       // 08
    std::uint64_t unk10[13];  // 10
    State1304c50  state;      // 78
};
