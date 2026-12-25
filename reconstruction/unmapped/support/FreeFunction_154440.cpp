// Source exposure: mixed (this project's unit for 0x41e5a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154440 Function154440
// CI hash: 0x154440 ?Function154440@@YAPEAVFactory154440@@H@Z
#include "FreeFunction_154440.h"

// guess: gives the factory of a number, if there is one.
Factory154440* Function154440(int a_index)
{
    static FactoryTable154440 table;
    if (table.present[a_index]) {
        return table.factories[a_index];
    }
    return nullptr;
}
