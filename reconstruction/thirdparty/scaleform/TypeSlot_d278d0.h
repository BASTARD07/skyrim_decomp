// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeKey_d278d0, value, BitCount_d278d0, g_typeSlots_d278d0, kLastFlag, kTypeCount, kUnknownSlot, GetTypeSlot_d278d0, a_key, a_value, type: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstdint>

// guess: a type, given as a single bit up to kLastFlag and as a plain number above it.
struct TypeKey_d278d0
{
    std::uint32_t value;  // 00
};

constexpr std::uint32_t kLastFlag_d278d0 = 0x800000;
constexpr std::uint32_t kTypeCount_d278d0 = 0x22;
constexpr std::uint32_t kUnknownSlot_d278d0 = 0x2E;

// The slot of each type, by the type's number.
extern const std::uint32_t g_typeSlots_d278d0[];  // at 0x20cd020

// The number of bits a value takes, found by halving the range.
// hot path: the image has this search written out inside the function that asks.
__forceinline std::uint32_t BitCount_d278d0(std::uint32_t a_value)
{
    if (a_value < 0x8000) {
        if (a_value < 0x80) {
            if (a_value < 8) {
                if (a_value < 2) {
                    return a_value < 1 ? 0 : 1;
                }
                return a_value < 4 ? 2 : 3;
            }
            if (a_value < 0x20) {
                return a_value < 0x10 ? 4 : 5;
            }
            return a_value < 0x40 ? 6 : 7;
        }
        if (a_value < 0x800) {
            if (a_value < 0x200) {
                return a_value < 0x100 ? 8 : 9;
            }
            return a_value < 0x400 ? 10 : 11;
        }
        if (a_value < 0x2000) {
            return a_value < 0x1000 ? 12 : 13;
        }
        return a_value < 0x4000 ? 14 : 15;
    }
    if (a_value < 0x800000) {
        if (a_value < 0x80000) {
            if (a_value < 0x20000) {
                return a_value < 0x10000 ? 16 : 17;
            }
            return a_value < 0x40000 ? 18 : 19;
        }
        if (a_value < 0x200000) {
            return a_value < 0x100000 ? 20 : 21;
        }
        return a_value < 0x400000 ? 22 : 23;
    }
    if (a_value < 0x8000000) {
        if (a_value < 0x2000000) {
            return a_value < 0x1000000 ? 24 : 25;
        }
        return a_value < 0x4000000 ? 26 : 27;
    }
    if (a_value < 0x20000000) {
        return a_value < 0x10000000 ? 28 : 29;
    }
    if (a_value < 0x40000000) {
        return 30;
    }
    return a_value < 0x80000000 ? 31 : 32;
}

// The slot of a type; an unknown type has the slot kUnknownSlot.
std::uint32_t GetTypeSlot_d278d0(const TypeKey_d278d0* a_key);  // compared: 0xd278d0
