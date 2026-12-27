// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h and unmapped/support/Item1403f10.h, labelled there; the unit 0x1273de0, unmapped/support/Owner1273de0_1273de0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1273de0 (unmapped/support/Owner1273de0_1273de0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1456250, Owner1456250::Clear, Owner1456250::begin, Owner1456250::end, Owner1456250::capacityEnd: GUESS(low) STANDIN; only what the code uses is declared
// element, last: GUESS(low) STANDIN; placeholder names
// Item1455cd0: from unmapped/support/Item1403f10.h, labelled there
// Allocator3356368, Allocator3356368::acquire, Allocator3356368::release, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
// Adapted bodies: Owner1456250::Clear, from unit 0x1273de0 (unmapped/support/Owner1273de0_1273de0).
#pragma once

#include <cstdint>
#include <cstddef>

#include "Allocator3356368.h"
#include "Item1403f10.h"

class Owner1456250
{
public:
    // Releases every element, gives the block back through the global function when its acquire and release are both
    // set, then empties the owner.
    void Clear();

    Item1455cd0* begin;
    Item1455cd0* end;
    Item1455cd0* capacityEnd;
};
