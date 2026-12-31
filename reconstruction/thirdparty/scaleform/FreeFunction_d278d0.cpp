// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: the function does not match with the usual compiler.
// 0xd278d0 GetTypeSlot_d278d0
// Adapted bodies: none
#include "FreeFunction_d278d0.h"

// The position of the highest set bit of a_value, counted from one; 0 when no bit is set. Found by halving the range.
// forced inline: a general helper for all 32 bits. The image has its whole search in place in this one caller, with the
// limits above kLastFlag_d278d0 that this caller never reaches.
__forceinline std::uint8_t BitLength_d278d0(std::uint32_t a_value)
{
    std::uint32_t bits;
    if (a_value < 0x8000) {
        if (a_value < 0x80) {
            if (a_value < 0x8) {
                if (a_value < 0x2) {
                    bits = a_value >= 0x1 ? 1 : 0;
                } else {
                    bits = a_value >= 0x4 ? 3 : 2;
                }
            } else {
                if (a_value < 0x20) {
                    bits = a_value >= 0x10 ? 5 : 4;
                } else {
                    bits = a_value >= 0x40 ? 7 : 6;
                }
            }
        } else {
            if (a_value < 0x800) {
                if (a_value < 0x200) {
                    bits = a_value >= 0x100 ? 9 : 8;
                } else {
                    bits = a_value >= 0x400 ? 11 : 10;
                }
            } else {
                if (a_value < 0x2000) {
                    bits = a_value >= 0x1000 ? 13 : 12;
                } else {
                    bits = a_value >= 0x4000 ? 15 : 14;
                }
            }
        }
    } else if (a_value < 0x800000) {
        if (a_value < 0x80000) {
            if (a_value < 0x20000) {
                bits = a_value >= 0x10000 ? 17 : 16;
            } else {
                bits = a_value >= 0x40000 ? 19 : 18;
            }
        } else {
            if (a_value < 0x200000) {
                bits = a_value >= 0x100000 ? 21 : 20;
            } else {
                bits = a_value >= 0x400000 ? 23 : 22;
            }
        }
    } else if (a_value < 0x8000000) {
        if (a_value < 0x2000000) {
            bits = a_value >= 0x1000000 ? 25 : 24;
        } else {
            bits = a_value >= 0x4000000 ? 27 : 26;
        }
    } else if (a_value < 0x20000000) {
        bits = a_value >= 0x10000000 ? 29 : 28;
    } else if (a_value < 0x40000000) {
        bits = 30;
    } else {
        bits = a_value >= 0x80000000 ? 32 : 31;
    }
    return static_cast<std::uint8_t>(bits);
}

// Turns a type into its number, then looks the number up; an unknown type has the slot kUnknownSlot_d278d0.
std::uint32_t GetTypeSlot_d278d0(const TypeKey_d278d0* a_key)
{
    std::uint32_t type;
    if (a_key->value <= kLastFlag_d278d0) {
        type = BitLength_d278d0(a_key->value);
    } else {
        type = a_key->value - (kFirstPlain_d278d0 - kFirstPlainType_d278d0);
    }
    if (type >= 1 && type <= kTypeCount_d278d0) {
        return g_typeSlots_d278d0[type];
    }
    return kUnknownSlot_d278d0;
}
