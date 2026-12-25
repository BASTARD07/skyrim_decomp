// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item60c930, Record60c930, Part60c930, AddItem60c930, a_items, a_name, a_other, a_part, a_record, a_size, a_value, name, part, unk00, value: GUESS(low)
// Function125b260: GUESS(low); the name of the merged FreeFunction_125b260.h, whose parameter type has no copy constructor
// BSTArray, BSTArrayHeapAllocator, BSFixedString, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"

struct Record60c930
{
    Record60c930(const Record60c930& a_other);  // callee at 0x584b00
    ~Record60c930();                            // callee at 0x125ad10

    std::uint8_t unk00[0x28];  // 00
};

struct Part60c930
{
    Part60c930(const Part60c930& a_other);  // callee at 0xce7ac0
    ~Part60c930();                          // callee at 0xce7b10

    std::uint8_t unk00[0x18];  // 00
};

// Makes something from a record; what it gives is not known here.
void* Function125b260(Record60c930 a_record);  // callee at 0x125b260

class Item60c930
{
public:
    Item60c930(const char* a_name, void* a_value, Part60c930 a_part) : name(a_name), value(a_value), part(a_part) {}

    // Items come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString name;   // 00
    void*         value;  // 08
    Part60c930    part;   // 10
};
static_assert(sizeof(Item60c930) == 0x28, "Item60c930 size");

// Makes an item from a name, a record and a part, and adds it to an array.
void AddItem60c930(const char* a_name, Record60c930 a_record, Part60c930 a_part, BSTArray<Item60c930*, BSTArrayHeapAllocator>* a_items);  // compared: 0x60c930
