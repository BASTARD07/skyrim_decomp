// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// StealthMeter, StealthMeter::sub_140883EA0, Functioncf5e50, Function936340, gStr1976e6c, gStr1976e78, gStr1976e88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char gStr1976e6c[];
extern const char gStr1976e78[];
extern const char gStr1976e88[];

void Functioncf5e50(void* a_obj, std::uint64_t a_field, const char* a_name, std::uint32_t a_arg);
void Function936340(const char* a_name, bool a_flag);

class StealthMeter
{
public:
    void sub_140883EA0(std::uint32_t a_val, bool a_flag);  // compared: 0x93a930

    std::uint8_t unk00[0x28];   // 00
    void* obj28;                // 28
    std::uint32_t field30;      // 30
    std::uint32_t unk34;        // 34
    std::uint64_t field38;      // 38
    std::uint8_t unk40[0x08];   // 40
    std::uint32_t field48;      // 48
    std::uint8_t unk4C[0x3C];   // 4C
    std::uint32_t field88;      // 88
    std::uint32_t field8C;      // 8C
    bool flag90;                // 90
    bool flag91;                // 91
};
static_assert(offsetof(StealthMeter, obj28) == 0x28, "StealthMeter::obj28 offset");
static_assert(offsetof(StealthMeter, field30) == 0x30, "StealthMeter::field30 offset");
static_assert(offsetof(StealthMeter, field38) == 0x38, "StealthMeter::field38 offset");
static_assert(offsetof(StealthMeter, field48) == 0x48, "StealthMeter::field48 offset");
static_assert(offsetof(StealthMeter, field88) == 0x88, "StealthMeter::field88 offset");
static_assert(offsetof(StealthMeter, field8C) == 0x8C, "StealthMeter::field8C offset");
static_assert(offsetof(StealthMeter, flag90) == 0x90, "StealthMeter::flag90 offset");
static_assert(offsetof(StealthMeter, flag91) == 0x91, "StealthMeter::flag91 offset");
