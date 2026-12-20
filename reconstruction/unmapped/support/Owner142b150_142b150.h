// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ea250 (unmapped/support/Owner12ea250_12ea250): source copied, the class names replaced.
// Owner142b150, Owner142b150::Function142b150, a_first, a_last: GUESS(low) STANDIN; a placeholder for the owner of the range clean-up, only what the function uses is declared
// Element142b150, Element142b150::~Element142b150, Element142b150::unk00, Element142b150::unk08: GUESS(low) STANDIN; a value with a clean-up function that is called on it when it goes away
#pragma once

#include <cstdint>

struct Element142b150
{
    // Calls the clean-up function on the value when there is one, then clears the value.
    ~Element142b150()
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

class Owner142b150
{
public:
    // Destroys each element in the range from the first up to, but not including, the last; a null element pointer is skipped.
    void Function142b150(Element142b150* a_first, Element142b150* a_last);  // compared: 0x142b150
};