// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: memCpyBackwards_aaa8b0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaa8b0 memCpyBackwards_aaa8b0
// CI hash: 0xaaa8b0 ?memCpyBackwards_aaa8b0@@YAXPEAXPEBXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_6_o2.cpp:111
// Adapted bodies: memCpyBackwards_aaa8b0, from src/f4staging/f4blk_1417c0000_6_o2.cpp (0x1417c6080) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_aaa8b0.h"

// Copies nbytes from src to dst from the end backwards, in the widest units that size and alignment allow.
void memCpyBackwards_aaa8b0(void* dst, const void* src, int nbytes)
{
    const char* sp = (const char*)src;
    char* dp = (char*)dst;
    if ((nbytes & ~7) && !(nbytes & 7) && !((std::uint64_t)dp & 7) && !((std::uint64_t)sp & 7)) {
        std::uint64_t* d = (std::uint64_t*)dp;
        const std::uint64_t* s = (const std::uint64_t*)sp;
        std::int64_t n = nbytes;
        int idx = (int)((std::uint64_t)n >> 3) - 1;
        if ((std::uint32_t)nbytes >= 8u) {
            std::uint64_t c = (std::uint32_t)nbytes >> 3;
            do {
                d[(std::uint32_t)idx] = s[(std::uint32_t)idx];
                --idx;
            } while (--c);
        }
        dp += (n & ~7LL);
        sp += (n & ~7LL);
        nbytes = 0;
    }
    if ((nbytes & ~3) && !(nbytes & 3) && !((std::uint64_t)dp & 3) && !((std::uint64_t)sp & 3)) {
        std::uint32_t* d = (std::uint32_t*)dp;
        const std::uint32_t* s = (const std::uint32_t*)sp;
        std::int64_t n = nbytes;
        int idx = (int)((std::uint64_t)n >> 2) - 1;
        if ((std::uint32_t)nbytes >= 4u) {
            std::uint64_t c = (std::uint32_t)nbytes >> 2;
            do {
                d[(std::uint32_t)idx] = s[(std::uint32_t)idx];
                --idx;
            } while (--c);
        }
        dp += (n & ~3LL);
        sp += (n & ~3LL);
        nbytes = 0;
    }
    if ((nbytes & ~1) && !(nbytes & 1) && !((std::uint64_t)dp & 1) && !((std::uint64_t)sp & 1)) {
        std::uint16_t* d = (std::uint16_t*)dp;
        const std::uint16_t* s = (const std::uint16_t*)sp;
        std::int64_t n = nbytes;
        int idx = (int)((std::uint64_t)n >> 1) - 1;
        if ((std::uint32_t)nbytes >= 2u) {
            std::uint64_t c = (std::uint32_t)nbytes >> 1;
            do {
                d[(std::uint32_t)idx] = s[(std::uint32_t)idx];
                --idx;
            } while (--c);
        }
        dp += (n & ~1LL);
        sp += (n & ~1LL);
        nbytes = 0;
    }
    char* d = dp;
    const char* s = sp;
    int idx = nbytes - 1;
    if ((std::uint32_t)nbytes >= 1u) {
        std::uint64_t c = (std::uint32_t)nbytes;
        do {
            d[(std::uint32_t)idx] = s[(std::uint32_t)idx];
            --idx;
        } while (--c);
    }
}
