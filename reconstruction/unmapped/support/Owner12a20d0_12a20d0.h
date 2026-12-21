// Source exposure: binary-analysis (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12a1fb0 (unmapped/support/Owner12a1fb0_12a1fb0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner12a20d0, Base12a20d0, Block12a20d0, Block12a20d0::data, Block12a20d0::unk08, Block12a20d0::unk10, Owner12a20d0::block, Base12a20d0::unk00: GUESS(low) STANDIN; the owner is not identified, only the three words at 0x5618 and the base destructor are reached
// GuardedCallbacks: GUESS(low) STANDIN; declared in the included header
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// A partial view of the base: only what the code uses is declared.
class Base12a20d0
{
public:
    ~Base12a20d0();  // external: 0x12a1d30, not reconstructed here

    std::uint64_t unk00[2755];  // 00
};

// Three words that hold a block; the destructor hands the block to the guarded callback.
class Block12a20d0
{
public:
    // Hands the block to the guarded callback when there is one and clears the three words.
    ~Block12a20d0()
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

// A partial view of Owner12a20d0: only what the code uses is declared.
class Owner12a20d0 : public Base12a20d0
{
public:
    // Destroys the block at 0x5618, then the base.
    ~Owner12a20d0();  // compared: 0x12a20d0

    Block12a20d0 block;  // 5618
};