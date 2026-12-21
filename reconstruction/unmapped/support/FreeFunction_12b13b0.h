// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12b13b0, CopyTarget12b13b0, Payload12b13b0, payload, first, second, third, a_src, a_dst: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload12b13b0
{
    double first;          // 00
    double second;         // 08
    double third;          // 10
};
static_assert(sizeof(Payload12b13b0) == 0x18, "Payload12b13b0 size");

class CopyTarget12b13b0
{
public:
    virtual ~CopyTarget12b13b0();

    Payload12b13b0 payload;  // 08
};
static_assert(offsetof(CopyTarget12b13b0, payload) == 0x08, "CopyTarget12b13b0::payload offset");
static_assert(sizeof(CopyTarget12b13b0) == 0x20, "CopyTarget12b13b0 size");

CopyTarget12b13b0* Function12b13b0(const CopyTarget12b13b0* a_src, void* a_dst);  // compared: 0x12b13b0
