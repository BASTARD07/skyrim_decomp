// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond0b270, DoubleBits_d0b270, DoubleToBits_d0b270, IsNaN_d0b270, CopyString_d0b270, FormatDouble_d0b270, IntToString_d0b270, g_fmtTable_d0b270, g_strNaN_d0b270, g_strInf_d0b270, g_strNegInf_d0b270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

union DoubleBits_d0b270
{
    double        d;
    std::uint64_t u;
};

inline std::uint64_t DoubleToBits_d0b270(double a_value)
{
    DoubleBits_d0b270 bits;
    bits.d = a_value;
    return bits.u;
}

inline bool IsNaN_d0b270(double a_value)
{
    DoubleBits_d0b270 bits;
    bits.d = a_value;
    if ((bits.u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL) {
        return (bits.u & 0x000FFFFFFFFFFFFFULL) != 0;
    }
    return false;
}

extern const char* g_fmtTable_d0b270[];    // 0x1a27b10
extern const char  g_strNaN_d0b270[];      // 0x1a27bf0
extern const char  g_strInf_d0b270[];      // 0x1a27bf8
extern const char  g_strNegInf_d0b270[];   // 0x1a27c08

std::int32_t CopyString_d0b270(char* a_dst, std::size_t a_size, const char* a_src);         // 0x15a9870
std::int32_t FormatDouble_d0b270(char* a_dst, std::size_t a_size, const char* a_fmt, ...);  // 0xd0aef0
char*        IntToString_d0b270(std::int32_t a_val, char* a_dst, std::size_t a_size);       // 0xd0af60

char* Functiond0b270(double a_value, char* a_destStr, std::size_t a_destStrSize, std::int32_t a_radix);  // compared: 0xd0b270
