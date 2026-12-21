// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1192360, TableBucket1192360, TripleTable1192360, a_table, TableBucket1192360::count, TableBucket1192360::slots, TripleTable1192360::bucket0, TripleTable1192360::bucket1, TripleTable1192360::bucket2, TripleTable1192360::tail: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TableBucket1192360
{
    std::uint64_t count;      // 000
    std::uint64_t slots[64];  // 008
};
static_assert(offsetof(TableBucket1192360, count) == 0x000, "count offset");
static_assert(offsetof(TableBucket1192360, slots) == 0x008, "slots offset");
static_assert(sizeof(TableBucket1192360) == 0x208, "TableBucket1192360 size");

struct TripleTable1192360
{
    TableBucket1192360 bucket0;  // 000
    TableBucket1192360 bucket1;  // 208
    TableBucket1192360 bucket2;  // 410
    std::uint64_t tail;          // 618
};
static_assert(offsetof(TripleTable1192360, bucket0) == 0x000, "bucket0 offset");
static_assert(offsetof(TripleTable1192360, bucket1) == 0x208, "bucket1 offset");
static_assert(offsetof(TripleTable1192360, bucket2) == 0x410, "bucket2 offset");
static_assert(offsetof(TripleTable1192360, tail) == 0x618, "tail offset");
static_assert(sizeof(TripleTable1192360) == 0x620, "TripleTable1192360 size");

void Function1192360(TripleTable1192360* a_table);  // compared: 0x1192360
