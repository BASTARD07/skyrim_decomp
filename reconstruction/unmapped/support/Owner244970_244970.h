// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner244970, count, unk04, head, tail: GUESS(low) STANDIN; the owner is unknown, the members are named for what the constructor stores
#pragma once

#include <cstdint>

class Owner244970
{
public:
    Owner244970();

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
    void*         head;   // 08
    void**        tail;   // 10
};
