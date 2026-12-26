// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_1295990, VecBase_1295990, Count_1295990, Array_1295990, Function1295990, FreeFactions_ce0ed0, Populate_a70300, kTag_1ad3e34, kEmptyString_1b58020, kStr_18e5fa8_0, kStr_18e5fa8_1, kStr_18e5fa8_2, pString, unk08, data, value, count, a_target, a_base, a_tag, a_outArray, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Array element starting with a pointer to text.
struct Item_1295990
{
    const char*  pString;     // 00
    std::uint8_t unk08[0x08]; // 08

    ~Item_1295990();  // callee at 0x10d6a0
};
static_assert(sizeof(Item_1295990) == 0x10, "Item_1295990 size");

struct VecBase_1295990;

void FreeFactions_ce0ed0(VecBase_1295990* a_base);  // callee at 0xce0ed0

// Backing buffer header of the array.
struct VecBase_1295990
{
    Item_1295990* data;        // 00
    std::uint8_t  unk08[0x08]; // 08

    VecBase_1295990();   // callee at 0xce0cb0
    ~VecBase_1295990();  // callee at 0xce0f30
};
static_assert(sizeof(VecBase_1295990) == 0x10, "VecBase_1295990 size");

// Element count subobject following VecBase_1295990.
struct Count_1295990
{
    std::uint32_t value;  // 00

    Count_1295990();   // callee at 0xce0970
    ~Count_1295990();  // callee at 0xce0ca0
};
static_assert(sizeof(Count_1295990) == 0x04, "Count_1295990 size");

// Array whose destructor destroys each element, frees storage, and resets count.
struct Array_1295990 : VecBase_1295990
{
    Count_1295990 count;  // 10

    // Destroys all elements, frees backing storage, and clears the count.
    ~Array_1295990()
    {
        if (data != nullptr) {
            const std::uint32_t n = count.value;
            Item_1295990* elem = data;
            std::uint32_t i = 0;
            if (n != 0) {
                do {
                    elem->~Item_1295990();
                    ++elem;
                    ++i;
                } while (i < n);
            }
            FreeFactions_ce0ed0(this);
            count.value = 0;
        }
    }
};
static_assert(offsetof(Array_1295990, count) == 0x10, "Array_1295990::count offset");

extern const char kTag_1ad3e34[];
extern const char kEmptyString_1b58020[];
extern const char kStr_18e5fa8_0;
extern const char kStr_18e5fa8_1;
extern const char kStr_18e5fa8_2;

void Populate_a70300(void* a_target, const char* a_tag, Array_1295990* a_outArray, bool a_flag);  // callee at 0xa70300
bool Function1295990(void* a_target);  // compared: 0x1295990
