// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function870110, Item870110, ArrayHolder870110, Slot00..Slot09, Check, items, count, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Item870110
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual int Check();  // 50
};

struct ArrayHolder870110
{
    std::uint8_t unk00[0x18];  // 00
    Item870110** items;        // 18
    std::uint32_t count;       // 20
};
static_assert(offsetof(ArrayHolder870110, items) == 0x18, "ArrayHolder870110::items offset");
static_assert(offsetof(ArrayHolder870110, count) == 0x20, "ArrayHolder870110::count offset");

std::int32_t Function870110(void* a_context, const ArrayHolder870110* a_holder, std::uint32_t a_startIndex);  // compared: 0x870110
