// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, names replaced by placeholders.
// Owner51dbc0, count, unk04, head, tail: GUESS(low) STANDIN; the owner is unknown, the members are named for what the constructor stores
#pragma once

#include <cstdint>

class Owner51dbc0
{
public:
    Owner51dbc0();

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
    void*         head;   // 08
    void**        tail;   // 10
};
