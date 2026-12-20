// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1468790 (unmapped/support/Owner1468790_1468790): source copied, the class names and the called function replaced.
// Owner147b340, Member147b340, Request147b340, Inner147b340, Unk_00, Function147b340, Call147b340, member, inner, nested, unk00, unk228, a_request: GUESS(low) STANDIN; only what the code uses is declared
// Nested1460320: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Nested1460320.h"

// The part of the request that starts on a 16-byte boundary. Its members are copied one by one, because the nested part
// has a copy constructor of its own, and the copy leaves out the eight bytes in front of the part, so they are padding;
// what in the part needs that alignment is not known here.
struct alignas(16) Inner147b340
{
    std::uint64_t unk00;   // 00
    Nested1460320 nested;  // 08
    std::uint64_t unk228;  // 228
};

// A request that is passed by value.
struct Request147b340
{
    std::uint64_t unk00;  // 00
    Inner147b340  inner;  // 10
};
static_assert(sizeof(Request147b340) == 576, "the size of the request");

// The part of the owner that takes the request.
struct Member147b340
{
    // Takes the request by value; called but not reconstructed here (0x1478ca0).
    void Call147b340(Request147b340 a_request);
};

class Owner147b340
{
public:
    virtual void Unk_00();  // 00
    // Hands a copy of the request to the member.
    virtual void Function147b340(Request147b340& a_request);  // 01

    Member147b340 member;  // 08
};
