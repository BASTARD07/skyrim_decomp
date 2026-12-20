// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244970 (unmapped/support/Owner244970_244970): source copied, the class name replaced.
// Owner11748f0, Link, next, count, unk04, head, tail: GUESS(low) STANDIN; the owner is unknown, the members are named for what the constructor stores
#pragma once

#include <cstdint>

class Owner11748f0
{
public:
    // A link of the list.
    struct Link
    {
        // Starts without a next link.
        Link() :
            next(nullptr)
        {
        }

        Link* next;  // 00
    };

    Owner11748f0();

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
    Link          head;   // 08
    Link*         tail;   // 10
};
