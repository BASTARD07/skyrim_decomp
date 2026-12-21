// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner14333f0, Target14333f0, Unk_00, Unk_01, Unk_02, Unk_03, OnReady, Function14333f0, owner, notified, unk00, unk10, unk12, unk18, unk90, unk198, a_value: GUESS(low); placeholder names, only what the function uses is declared
#pragma once

#include <cstdint>
#include <intrin.h>

// Object that receives the value first; only the member the function stores is declared.
struct Target14333f0
{
    std::uint64_t unk00[18];  // 00; nothing touches this gap
    std::int64_t unk90;         // 90
};

class Owner14333f0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void OnReady();                          // 04
    virtual void Function14333f0(std::int64_t a_value);  // 05; compared: 0x14333f0

    // volatile: the interlocked intrinsics take a volatile pointer
    volatile std::int64_t owner;  // 08
    std::uint8_t unk10;           // 10
    // volatile: the interlocked intrinsics take a volatile pointer
    volatile char notified;       // 11
    std::uint16_t unk12[3];       // 12; nothing touches this gap
    std::uint64_t unk18[48];    // 18; nothing touches this gap
    Target14333f0* unk198;        // 198
};