// Source exposure: binary-analysis (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12a1fb0 (unmapped/support/Owner12a1fb0_12a1fb0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner134cc40, Base134cc40, Block134cc40, Block134cc40::data, Block134cc40::unk08, Block134cc40::unk10, Owner134cc40::block, Base134cc40::unk00: GUESS(low) STANDIN; the owner is not identified, only the three words at 0x5A8 and the base destructor are reached
// GuardedCallbacks: GUESS(low) STANDIN; declared in the included header
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// A partial view of the base: only what the code uses is declared.
class Base134cc40
{
public:
    ~Base134cc40();  // external: 0x126ee30, not reconstructed here

    std::uint64_t unk00[181];  // 00
};

// Three words that hold a block; the destructor hands the block to the guarded callback.
class Block134cc40
{
public:
    // Hands the block to the guarded callback when there is one and clears the three words.
    ~Block134cc40()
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

// A partial view of Owner134cc40: only what the code uses is declared.
class Owner134cc40 : public Base134cc40
{
public:
    // Destroys the block at 0x5A8, then the base.
    ~Owner134cc40();  // compared: 0x134cc40

    Block134cc40 block;  // 5A8
};