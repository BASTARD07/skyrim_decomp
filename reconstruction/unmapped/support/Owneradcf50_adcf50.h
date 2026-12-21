// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owneradcf50, Functionadcf50, ArrayBlockadcf50, data, size, capacityAndFlags, flag, unk00, a_object: GUESS(low) STANDIN; only what the code uses is declared
#pragma once
#include <cstdint>

// Non-polymorphic part that follows the table pointer (offsets are relative to this part).
struct ArrayBlockadcf50
{
    // Sets the array header to its empty state, with only the top bit of the capacity word set, and clears the flag byte.
    ArrayBlockadcf50()
    {
        capacityAndFlags = 0x80000000;
        data = nullptr;
        size = 0;
        flag = false;
    }

    std::uintptr_t unk00[2];         // 00
    void*          data;             // 10
    std::int32_t   size;             // 18
    std::uint32_t  capacityAndFlags; // 1c
    bool           flag;             // 20
};

class Owneradcf50 : public ArrayBlockadcf50
{
public:
    virtual ~Owneradcf50();  // slot 00; not reconstructed here

    // Constructs the object in place when the pointer is not null.
    static void Functionadcf50(Owneradcf50* a_object);
};