// Source exposure: mixed (local automated binary analysis; the included shared hkReferencedObjectInlineView.h: pinned image listing, community declarations through hkReferencedObject.h, CommonLibSSE-NG declarations).
// Code origin: adapted from matched 0x2f9230 (bshavok/Owner2f9230), with out-of-line destruction and inferred size; base class and inherited free path from hkReferencedObjectInlineView.h (shared; reuse inferred).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject::memSizeAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); field name inherited from hkReferencedObjectInlineView.h
// Reuse of the shared base layout (memSizeAndFlags at 0x08, size 0x10) is inferred; not verified on this object.
// a_ptr, a_size: GUESS(low)
// Owner1093d10: GUESS(low) STANDIN
// unk10: GUESS(low) STANDIN
#pragma once
#include "hkReferencedObjectInlineView.h"

class Owner1093d10 : public hkReferencedObjectInlineView
{
public:
    Owner1093d10();  // emission helper, not compared; no address claim
    // Complete destructor: declared here, not defined in this unit.
    ~Owner1093d10() override;

    // This owner shares the tagged deallocation path. Its class identity is unknown.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint8_t unk10[112];  // 10
};
static_assert(sizeof(Owner1093d10) == 128, "size used by the deleting destructor");
