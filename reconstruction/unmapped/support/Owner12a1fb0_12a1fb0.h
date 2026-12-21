// Source exposure: binary-analysis (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner12a1fb0, Owner12a1fb0::~Owner12a1fb0, Base12a1fb0, Base12a1fb0::~Base12a1fb0, Block12a1fb0, Block12a1fb0::~Block12a1fb0, Block12a1fb0::data, Block12a1fb0::unk08, Block12a1fb0::unk10, Owner12a1fb0::block, Base12a1fb0::unk00: GUESS(low) STANDIN; the owner is not identified, only the three words at 0xD0 and the base destructor are reached
// GuardedCallbacks: GUESS(low) STANDIN; declared in the included header
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

// A partial view of the base: only what the code uses is declared.
class Base12a1fb0
{
public:
    ~Base12a1fb0();  // external: 0x12a2010, not reconstructed here

    std::uint64_t unk00[26];  // 00
};

// Three words that hold a block; the destructor hands the block to the guarded callback.
class Block12a1fb0
{
public:
    // Hands the block to the guarded callback when there is one and clears the three words.
    ~Block12a1fb0()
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

// A partial view of Owner12a1fb0: only what the code uses is declared.
class Owner12a1fb0 : public Base12a1fb0
{
public:
    // Destroys the block at 0xD0, then the base.
    ~Owner12a1fb0();  // compared: 0x12a1fb0

    Block12a1fb0 block;  // D0
};