// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14daa0 EnchantmentItem::EnchantmentItem
// Adapted bodies: none
#include "EnchantmentItem_14daa0.h"
#include <utility>

EnchantmentItem::EnchantmentItem() :
    field90(-1)
{
    std::int32_t old = field90;
    formTypeByte = static_cast<std::uint8_t>(old & 0x15);
    std::exchange(field90, -1);
    field94 = 0;
    field9c = -1;
    fieldA4 = 6;
    field98 = 3;
    fieldA0 = 5;
    fieldA8 = 0;
    fieldB0 = nullptr;
    fieldB8 = nullptr;
    Forward_1500b0(this);
}
