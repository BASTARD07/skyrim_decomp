// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1468790 (unmapped/support/Owner1468790_1468790): source copied, the class names and the called function replaced.
// Owner1485510, Member1485510, Request1485510, Inner1485510, Unk_00, Function1485510, Call1485510, member, inner, nested, unk00, unk228, a_request: GUESS(low) STANDIN; only what the code uses is declared
// Nested1460320: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Nested1460320.h"

// The part of the request that starts on a 16-byte boundary. Its members are copied one by one, because the nested part
// has a copy constructor of its own, and the copy leaves out the eight bytes in front of the part, so they are padding;
// what in the part needs that alignment is not known here.
struct alignas(16) Inner1485510
{
    std::uint64_t unk00;   // 00
    Nested1460320 nested;  // 08
    std::uint64_t unk228;  // 228
};

// A request that is passed by value.
struct Request1485510
{
    std::uint64_t unk00;  // 00
    Inner1485510  inner;  // 10
};
static_assert(sizeof(Request1485510) == 576, "the size of the request");

// The part of the owner that takes the request.
struct Member1485510
{
    // Takes the request by value; called but not reconstructed here (0x147d060).
    void Call1485510(Request1485510 a_request);
};

class Owner1485510
{
public:
    virtual void Unk_00();  // 00
    // Hands a copy of the request to the member.
    virtual void Function1485510(Request1485510& a_request);  // 01

    Member1485510 member;  // 08
};
