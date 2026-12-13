// Source exposure: mixed (template: pinned image listing; community declarations through the included shared headers; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0x2f9230 (bshavok/Owner2f9230), itself a generator copy of the matched 0x2f97c0 (bshavok/hkpShape), made by the template generator from the repository source: names replaced by placeholders, the class size (the size the deleting destructor frees) taken from machine-determined local operand differences with the pinned build; later edits touched only comments; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from the pinned image listing, in the form of the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_ptr, a_size: GUESS(low)
// Owner10c7f70: GUESS(low) STANDIN
// unk10: GUESS(low) STANDIN
#pragma once
#include "hkReferencedObjectInlineView.h"

class Owner10c7f70 : public hkReferencedObjectInlineView
{
public:
    // Emission helper, not compared: emits the vftable and the compared deleting destructor.
    Owner10c7f70();
    ~Owner10c7f70() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint8_t unk10[8];
};
static_assert(sizeof(Owner10c7f70) == 0x18, "the size the deleting destructor frees");
