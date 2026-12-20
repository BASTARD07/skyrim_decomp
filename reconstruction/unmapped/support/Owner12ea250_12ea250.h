// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Owner12ea250, Owner12ea250::Function12ea250, a_first, a_last: GUESS(low) STANDIN; a placeholder for the owner of the range clean-up, only what the function uses is declared
// Element12ea250, Element12ea250::~Element12ea250, Element12ea250::unk00, Element12ea250::unk08: GUESS(low) STANDIN; a value with a clean-up function that is called on it when it goes away
#pragma once

#include <cstdint>

struct Element12ea250
{
    // Calls the clean-up function on the value when there is one, then clears the value.
    ~Element12ea250()
    {
        if (unk08)
        {
            unk08(unk00);
        }
        unk00 = nullptr;
    }

    void* unk00;               // 00
    void (*unk08)(void*);      // 08
};

class Owner12ea250
{
public:
    // Destroys each element in the range from the first up to, but not including, the last; a null element pointer is skipped.
    void Function12ea250(Element12ea250* a_first, Element12ea250* a_last);  // compared: 0x12ea250
};