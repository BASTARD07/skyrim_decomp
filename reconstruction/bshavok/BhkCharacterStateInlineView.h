// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BhkCharacterStateInlineView: GUESS(low) STANDIN; stands for the class that the run-time type information calls bhkCharacterState, on the shared hkReferencedObjectInlineView, its base hkpCharacterState is folded into the view
// unk10: GUESS(low)
#pragma once

#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// The base of the character states. Its destructor is inline here, because the deleting destructors of the
// states contain it.
class BhkCharacterStateInlineView : public hkReferencedObjectInlineView
{
public:
    ~BhkCharacterStateInlineView() override {}

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BhkCharacterStateInlineView) == 0x18, "view size");
