// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sub08_1212e60, Sub2C0_1212e60, Item_1212e60, Arr_1212e60, Destroy2C0_11b6ab0, Destroy08_1212bf0, FreeSized_15a743c, DestroyRange_1212de0, Shift_ce0980, Function1212e60, unk00, refCount00, unk04, sub08, sub2C0, data00, unk08, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub08_1212e60
{
    std::uint8_t unk00[0x2B8];
};
static_assert(sizeof(Sub08_1212e60) == 0x2B8, "Sub08_1212e60 size");

struct Sub2C0_1212e60
{
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(Sub2C0_1212e60) == 0x38, "Sub2C0_1212e60 size");

struct Item_1212e60
{
    long           refCount00;
    std::uint32_t  unk04;
    Sub08_1212e60  sub08;
    Sub2C0_1212e60 sub2C0;
};
static_assert(sizeof(Item_1212e60) == 0x2F8, "Item_1212e60 size");
static_assert(offsetof(Item_1212e60, sub08) == 0x8, "Item_1212e60::sub08");
static_assert(offsetof(Item_1212e60, sub2C0) == 0x2C0, "Item_1212e60::sub2C0");

struct Arr_1212e60
{
    Item_1212e60** data00;
    std::uint8_t   unk08[0x8];
    std::uint32_t  count10;
};
static_assert(offsetof(Arr_1212e60, count10) == 0x10, "Arr_1212e60::count10");

void Destroy2C0_11b6ab0(Sub2C0_1212e60* a_sub);                                                                                       // callee: 0x11b6ab0
void Destroy08_1212bf0(Sub08_1212e60* a_sub);                                                                                         // callee: 0x1212bf0
void FreeSized_15a743c(void* a_ptr, std::size_t a_size);                                                                              // callee: 0x15a743c
void DestroyRange_1212de0(Arr_1212e60* a_arr, std::uint32_t a_start, std::uint32_t a_count);                                          // callee: 0x1212de0
void Shift_ce0980(std::uint32_t* a_count, Item_1212e60** a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_moveCount, std::uint32_t a_elemSize);  // callee: 0xce0980

void Function1212e60(Arr_1212e60* a_arr, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x1212e60
