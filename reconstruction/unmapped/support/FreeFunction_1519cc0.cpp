// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0x1519cc0 Function1519cc0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_1519cc0.h"

// guess: builds a 32-bit shader descriptor and technique ID from a 64-bit shader property flag mask.
std::uint32_t Function1519cc0(const ShaderProp_1519cc0* a_prop, void* a_unused)
{
    (void)a_unused;
    const std::uint64_t flags = a_prop->flags;

    const std::uint64_t f37 = flags & (1ULL << 37);
    const std::uint64_t f61 = flags & (1ULL << 61);
    const std::uint64_t f1 = flags & (1ULL << 1);
    const std::uint64_t f12 = flags & (1ULL << 12);
    const std::uint64_t f41 = flags & (1ULL << 41);

    const bool has0Or41 = ((flags & (1ULL << 0)) > 0) || (f41 > 0);

    const std::uint64_t f7 = flags & (1ULL << 7);
    const std::uint64_t f38 = flags & (1ULL << 38);
    const std::uint64_t f11 = flags & (1ULL << 11);
    const std::uint64_t f28 = flags & (1ULL << 28);
    const std::uint64_t f18 = flags & (1ULL << 18);
    const std::uint64_t f10 = flags & (1ULL << 10);
    const std::uint64_t f21 = flags & (1ULL << 21);
    const std::uint64_t f14 = flags & (1ULL << 14);
    const std::uint64_t f46 = flags & (1ULL << 46);
    const std::uint64_t f33 = flags & (1ULL << 33);
    const std::uint64_t f34 = flags & (1ULL << 34);
    const std::uint64_t f63 = flags & (1ULL << 63);
    const std::uint64_t f57 = flags & (1ULL << 57);
    const std::uint64_t f58 = flags & (1ULL << 58);
    const std::uint64_t f59 = flags & (1ULL << 59);
    const std::uint64_t f23 = flags & (1ULL << 23);
    const std::uint64_t f56 = flags & (1ULL << 56);
    const std::uint64_t f53 = flags & (1ULL << 53);
    const std::uint64_t f17 = flags & (1ULL << 17);

    const bool has26Or27 = ((flags & (1ULL << 26)) > 0) || ((flags & (1ULL << 27)) > 0);
    const bool allowGlobal = g_flag_20d6ce8;
    const bool has60 = ((flags & (1ULL << 60)) > 0) && (f33 == 0) && (f34 == 0) && (f46 == 0) && (f63 == 0) && allowGlobal;
    const bool has30 = ((flags & (1ULL << 30)) > 0) && (f33 == 0) && (f34 == 0) && (f46 == 0) && (f63 == 0) && allowGlobal;

    std::uint32_t res = 0;
    if (f37 > 0) {
        res |= (1U << 0);
    }
    if (f1 > 0) {
        res |= (1U << 1);
    }
    if (f12 > 0) {
        res |= (1U << 2);
    }
    if (has0Or41) {
        res |= (1U << 9);
    }
    if (f57 > 0) {
        res |= (1U << 10);
    }
    if (f58 > 0) {
        res |= (1U << 11);
    }
    if (f59 > 0) {
        res |= (1U << 12);
    }
    if (f23 > 0) {
        res |= (1U << 15);
        if (has30) {
            res |= (1U << 19);
        }
    }
    if (f53 > 0) {
        res |= (1U << 16);
    }
    if (has60 || has30) {
        res |= (1U << 21);
    }
    if (has26Or27) {
        res |= (1U << 20);
        if (((flags & (1ULL << 32)) > 0) && (f18 > 0)) {
            res |= (1U << 15);
        }
    }

    std::uint32_t tech = 0;
    if (f7 > 0) {
        tech = 1;
    }
    if (f38 > 0) {
        tech = 2;
    }
    if ((f11 > 0) && (f28 == 0)) {
        tech = 3;
    }
    if (f10 > 0) {
        tech = 4;
    }
    if (f21 > 0) {
        tech = 5;
    }
    if (f18 > 0) {
        tech = 6;
    }
    if (f28 > 0) {
        tech = 7;
    }
    if (f14 > 0) {
        tech = 8;
    }
    if (f46 > 0) {
        tech = 0x13;
    }
    if (f33 > 0) {
        tech = 0x12;
    }
    if (f56 > 0) {
        tech = 0x0B;
    }
    if (f61 > 0) {
        tech = 0x0C;
    }
    if (f34 > 0) {
        tech = 0x0D;
    }
    if (f63 > 0) {
        tech = 0x0F;
    }
    if ((f41 > 0) && (f23 > 0)) {
        tech = 0x0E;
    }
    if (f17 > 0) {
        tech = 0x10;
    }

    return res | (tech << 24);
}
