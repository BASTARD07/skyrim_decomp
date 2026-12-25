// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: PushBack and ResizeNoConstruct are adapted from the cited CommonLibSSE-NG bodies; the element is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd36980 Arrayd36980::PushBack
// Adapted bodies: PushBack and ResizeNoConstruct, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayData.h:47 to 51 and include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
#include "Arrayd36980_d36980.h"

#include <new>

// Makes room for one more element and copies the value into it.
void Arrayd36980::PushBack(const Elementd36980& a_val)
{
    ResizeNoConstruct(this, size + 1);
    ::new (data + size - 1) Elementd36980(a_val);
}
