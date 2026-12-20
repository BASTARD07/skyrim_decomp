// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63f870 EnchantmentItem::Function63f870
// Adapted bodies: none
#include "EnchantmentItem_63f870.h"

// Copies the default object selected by the flag when one exists, otherwise
// applies the flag as casting type and delivery. Then, when the second
// argument is set, initialises from it and updates the member at 0x30 from
// the object chain at 0x58 when it reports slot 04 returning zero.
void EnchantmentItem::Function63f870(Arg2View63f870* a_arg2, bool a_flag)
{
    void* defaultObject = GetDefaultObject63f870((a_flag ? 0 : 1) + 0xC6);
    if (defaultObject != nullptr) {
        Copy(defaultObject);
    } else {
        SetCastingType(a_flag);
        SetDelivery(a_flag);
    }
    if (a_arg2->field10 != 0) {
        a_arg2->Init63f930(this);
    }
    if (member30.Slot04() == 0 && field68 > 0) {
        Inner63f870* inner = field58->inner;
        if (inner != nullptr) {
            void* value = inner->mid->sub.Slot05();
            member30.SetName63f870(value);
        }
    }
}
