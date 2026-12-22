// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1348120, Dispatch1348120, Base1348120, Iface1348120, Callee13477c0, unk00, Slot00, Slot08, Slot10, Slot18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Dispatch1348120
{
public:
    virtual void Slot00();                                      // 00
    virtual void Slot08();                                      // 08
    virtual void Slot10();                                      // 10
    virtual void Slot18(std::uint32_t a_a, std::uint32_t a_b);  // 18
};

struct Base1348120
{
    std::uint8_t unk00[0x8];  // 00
};

struct Iface1348120
{
    std::uint8_t unk00[0x8];  // 00
};

extern Dispatch1348120* Callee13477c0(void* a_base);  // external: 0x13477c0

void Function1348120(Iface1348120* a_iface, std::uint32_t a_a, std::uint32_t a_b);  // compared: 0x1348120
