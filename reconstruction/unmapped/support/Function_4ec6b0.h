// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x4e6330 (unmapped/support/Function_4e6330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_4ec6b0, Node_4ec6b0: GUESS(low)
// TryAcquire, Function4ec6b0, prev, next, unk00, buckets, node118, node120, unk128, flag158: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Node_4ec6b0
{
    std::uint8_t unk00[0x40];  // 00
    Node_4ec6b0** prev;        // 40
    Node_4ec6b0* next;         // 48
};

static_assert(offsetof(Node_4ec6b0, prev) == 0x40, "prev offset");

static_assert(offsetof(Node_4ec6b0, next) == 0x48, "next offset");

class Function_4ec6b0
{
public:
    bool TryAcquire();  // declared only

    Node_4ec6b0* Function4ec6b0();  // compared: 0x4ec6b0

    std::uint8_t unk00[0x78];    // 000
    Node_4ec6b0* buckets[0x14];  // 078
    Node_4ec6b0* node118;        // 118
    Node_4ec6b0* node120;        // 120
    std::uint8_t unk128[0x30];   // 128
    bool flag158;                // 158
};

static_assert(offsetof(Function_4ec6b0, buckets) == 0x78, "buckets offset");

static_assert(offsetof(Function_4ec6b0, node118) == 0x118, "node118 offset");

static_assert(offsetof(Function_4ec6b0, node120) == 0x120, "node120 offset");

static_assert(offsetof(Function_4ec6b0, flag158) == 0x158, "flag158 offset");
