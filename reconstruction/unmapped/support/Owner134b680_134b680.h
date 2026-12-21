// Source exposure: binary-analysis (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12a1fb0 (unmapped/support/Owner12a1fb0_12a1fb0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner134b680, Base134b680, Block134b680, Block134b680::data, Block134b680::unk08, Block134b680::unk10, Owner134b680::block, Base134b680::unk00: GUESS(low) STANDIN; the owner is not identified, only the three words at 0x5A8 and the base destructor are reached
// GuardedCallbacks: GUESS(low) STANDIN; declared in the included header
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// A partial view of the base: only what the code uses is declared.
class Base134b680
{
public:
    ~Base134b680();  // external: 0x126ee30, not reconstructed here

    std::uint64_t unk00[181];  // 00
};

// Three words that hold a block; the destructor hands the block to the guarded callback.
class Block134b680
{
public:
    // Hands the block to the guarded callback when there is one and clears the three words.
    ~Block134b680()
    {
        if (data != nullptr)
        {
            if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr)
            {
                CallbackSlot3356370(data);
            }
            data = nullptr;
            unk08 = 0;
            unk10 = 0;
        }
    }

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of Owner134b680: only what the code uses is declared.
class Owner134b680 : public Base134b680
{
public:
    // Destroys the block at 0x5A8, then the base.
    ~Owner134b680();  // compared: 0x134b680

    Block134b680 block;  // 5A8
};