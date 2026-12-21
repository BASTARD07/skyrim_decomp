// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xadcf50 (unmapped/support/Owneradcf50_adcf50): source copied, the class names replaced.
// Owneradd730, Functionadd730, ArrayBlockadd730, data, size, capacityAndFlags, flag, unk00, a_object: GUESS(low) STANDIN; only what the code uses is declared
#pragma once
#include <cstdint>

// Non-polymorphic part that follows the table pointer (offsets are relative to this part).
struct ArrayBlockadd730
{
    // Sets the array header to its empty state, with only the top bit of the capacity word set, and clears the flag byte.
    ArrayBlockadd730()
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

class Owneradd730 : public ArrayBlockadd730
{
public:
    virtual ~Owneradd730();  // slot 00; not reconstructed here

    // Constructs the object in place when the pointer is not null.
    static void Functionadd730(Owneradd730* a_object);
};