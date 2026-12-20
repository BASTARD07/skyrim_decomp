// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1468790, Member1468790, Request1468790, Inner1468790, Unk_00, Function1468790, Call1468790, member, inner, nested, unk00, unk228, a_request: GUESS(low) STANDIN; only what the code uses is declared
// Nested1460320: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Nested1460320.h"

// The part of the request that starts on a 16-byte boundary. Its members are copied one by one, because the nested part
// has a copy constructor of its own, and the copy leaves out the eight bytes in front of the part, so they are padding;
// what in the part needs that alignment is not known here.
struct alignas(16) Inner1468790
{
    std::uint64_t unk00;   // 00
    Nested1460320 nested;  // 08
    std::uint64_t unk228;  // 228
};

// A request that is passed by value.
struct Request1468790
{
    std::uint64_t unk00;  // 00
    Inner1468790  inner;  // 10
};
static_assert(sizeof(Request1468790) == 576, "the size of the request");

// The part of the owner that takes the request.
struct Member1468790
{
    // Takes the request by value; called but not reconstructed here (0x145b5b0).
    void Call1468790(Request1468790 a_request);
};

class Owner1468790
{
public:
    virtual void Unk_00();  // 00
    // Hands a copy of the request to the member.
    virtual void Function1468790(Request1468790& a_request);  // 01

    Member1468790 member;  // 08
};
