// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x4e6330 (unmapped/support/Function_4e6330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_11c9b60, Node_11c9b60: GUESS(low)
// TryAcquire, Function11c9b60, prev, next, unk00, buckets, node118, node120, unk128, flag1F0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Node_11c9b60
{
    std::uint8_t unk00[0x28];  // 00
    Node_11c9b60** prev;        // 28
    Node_11c9b60* next;         // 30
};

static_assert(offsetof(Node_11c9b60, prev) == 0x28, "prev offset");

static_assert(offsetof(Node_11c9b60, next) == 0x30, "next offset");

class Function_11c9b60
{
public:
    bool TryAcquire();  // declared only

    Node_11c9b60* Function11c9b60();  // compared: 0x11c9b60

    std::uint8_t unk00[0x78];    // 000
    Node_11c9b60* buckets[0x14];  // 078
    Node_11c9b60* node118;        // 118
    Node_11c9b60* node120;        // 120
    std::uint8_t unk128[0xc8];   // 128
    bool flag1F0;                // 1F0
};

static_assert(offsetof(Function_11c9b60, buckets) == 0x78, "buckets offset");

static_assert(offsetof(Function_11c9b60, node118) == 0x118, "node118 offset");

static_assert(offsetof(Function_11c9b60, node120) == 0x120, "node120 offset");

static_assert(offsetof(Function_11c9b60, flag1F0) == 0x1f0, "flag1F0 offset");
