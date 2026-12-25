// Source exposure: mixed (this project's unit for 0x41e5a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Factory154440, FactoryTable154440: GUESS(low) STANDIN
// unk000, factories, present, Function154440, a_index, table: GUESS(low)
#pragma once

#include <cstdint>

class Factory154440;

// guess: the factories by their numbers.
class FactoryTable154440
{
public:
    FactoryTable154440();
    ~FactoryTable154440();

    std::uint64_t  unk000[4];       // 000
    Factory154440* factories[372];  // 020
    bool           present[372];    // BC0
};

Factory154440* Function154440(int a_index);
