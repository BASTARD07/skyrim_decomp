// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockPool_10e3c20::Remove, prev, next, buckets, count, bucket, head: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BlockPool_10e3c20, FreeBlock_10e3c20, RemoveLargeBlock_10e3c20, kBucketCount, kGranularity, previousBlock, nextBlock, a_block, a_size, unknown00, unknown08, unknown10, unknown18, unknown20, unknown28, unknown30, unknown38, unknown40, unknown48, unknown58, unknown60, unknown68, unknown70, unknown78, unknown80, unknown88, unknown90, unknown98, unknownA0, unknownA8, unknownB0, unknownB8, unknownC0: GUESS(low); the free blocks of a pool, in one list for every size
#pragma once

#include <cstdint>

// A free block, linked to the others of its size.
struct FreeBlock_10e3c20 {
    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    FreeBlock_10e3c20* prev;  // 10
    FreeBlock_10e3c20* next;  // 18
};

void RemoveLargeBlock_10e3c20(FreeBlock_10e3c20* a_block);  // callee at 0xced5d0

// Partial view of the pool: its lists of free blocks and how many blocks they hold.
struct BlockPool_10e3c20 {
    static constexpr int kBucketCount = 41;
    static constexpr std::int64_t kGranularity = 16;

    void Remove(FreeBlock_10e3c20* a_block, int a_size);  // compared: 0x10e3c20

    std::uint64_t unknown00;      // 00
    std::uint64_t unknown08;      // 08
    std::uint64_t unknown10;      // 10
    std::uint64_t unknown18;      // 18
    std::uint64_t unknown20;      // 20
    std::uint64_t unknown28;      // 28
    std::uint64_t unknown30;      // 30
    std::uint64_t unknown38;      // 38
    std::uint64_t unknown40;      // 40
    std::uint64_t unknown48;      // 48
    FreeBlock_10e3c20** buckets;  // 50
    std::uint64_t unknown58;      // 58
    std::uint64_t unknown60;      // 60
    std::uint64_t unknown68;      // 68
    std::uint64_t unknown70;      // 70
    std::uint64_t unknown78;      // 78
    std::uint64_t unknown80;      // 80
    std::uint64_t unknown88;      // 88
    std::uint64_t unknown90;      // 90
    std::uint64_t unknown98;      // 98
    std::uint64_t unknownA0;      // A0
    std::uint64_t unknownA8;      // A8
    std::uint64_t unknownB0;      // B0
    std::uint64_t unknownB8;      // B8
    std::uint64_t unknownC0;      // C0
    std::int32_t count;           // C8
};
