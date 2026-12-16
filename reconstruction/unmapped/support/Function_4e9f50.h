// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x4e6330 (unmapped/support/Function_4e6330): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_4e9f50, Node_4e9f50: GUESS(low)
// TryAcquire, Function4e9f50, prev, next, unk00, buckets, node118, node120, unk128, flag158: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Node_4e9f50
{
    std::uint8_t unk00[0x50];  // 00
    Node_4e9f50** prev;        // 50
    Node_4e9f50* next;         // 58
};

static_assert(offsetof(Node_4e9f50, prev) == 0x50, "prev offset");

static_assert(offsetof(Node_4e9f50, next) == 0x58, "next offset");

class Function_4e9f50
{
public:
    bool TryAcquire();  // declared only

    Node_4e9f50* Function4e9f50();  // compared: 0x4e9f50

    std::uint8_t unk00[0x78];    // 000
    Node_4e9f50* buckets[0x14];  // 078
    Node_4e9f50* node118;        // 118
    Node_4e9f50* node120;        // 120
    std::uint8_t unk128[0x30];   // 128
    bool flag158;                // 158
};

static_assert(offsetof(Function_4e9f50, buckets) == 0x78, "buckets offset");

static_assert(offsetof(Function_4e9f50, node118) == 0x118, "node118 offset");

static_assert(offsetof(Function_4e9f50, node120) == 0x120, "node120 offset");

static_assert(offsetof(Function_4e9f50, flag158) == 0x158, "flag158 offset");
