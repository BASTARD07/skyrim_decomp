// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x14e760 EnchantmentItem::GetChunkID
// 0x14e790 EnchantmentItem::GetDataSize
// 0x14e780 EnchantmentItem::GetData1
#include "EnchantmentItem_14e780.h"

// RVA 0x14e760, 6 bytes: returns the chunk tag 'ENIT'.
std::uint32_t EnchantmentItem::GetChunkID()
{
    return 0x54494E45;
}

// RVA 0x14e790, 6 bytes: returns 0x30.
std::uint32_t EnchantmentItem::GetDataSize() const
{
    return 0x30;
}

// RVA 0x14e780, 8 bytes: the data block starts at +0x90.
const MagicItem::Data* EnchantmentItem::GetData1() const
{
    return &data;
}
