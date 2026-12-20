// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5adb30 (unmapped/support/Owner5adb30_5adb30): source copied, the class names and the called function replaced.
// Owner6410a0, Function6410a0, Element6410a0, Callee6410a0, items, unk00, a_count, a_element, a_index: GUESS(low) STANDIN; only what the code uses is declared
#pragma once
#include <cstdint>

// One array element; only its size is known.
struct Element6410a0
{
    std::uint64_t unk00[5];  // 00
};

// Called but not reconstructed here (0x148340).
void Callee6410a0(Element6410a0* a_element);

class Owner6410a0
{
public:
    // Calls the helper on a run of consecutive elements, starting at the given index.
    void Function6410a0(std::uint32_t a_index, std::uint32_t a_count);

    Element6410a0* items;  // 00
};