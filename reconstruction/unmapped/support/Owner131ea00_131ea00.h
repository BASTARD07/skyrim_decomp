// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ee420 (unmapped/support/Owner12ee420_12ee420): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner131ea00: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Owner131ea00::Function131ea00, Owner131ea00::Callee13b6370: GUESS(low); the callee is called, not reconstructed here
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header, which labels them
// a_block, a_first, a_fourth, a_second, a_third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Owner131ea00
{
public:
    // compared: 0x131ea00; gets a block from the heap call and builds an object in it from four arguments
    static void* Function131ea00(void* a_first, void* a_second, void* a_third, void* a_fourth);

    // Not reconstructed here: builds the object in the block it is given.
    static void* Callee13b6370(void* a_block, void* a_first, void* a_second, void* a_third, void* a_fourth);
};
