// Source exposure: mixed (community declarations and the public Fallout 4 sibling through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x451b00 BGSPackageDataObjectList::Unk_05
// Adapted bodies: the iterator, begin, end and ForEach of BSTArray from momusdigital/f4_decomp@ac7151ed (CC0-1.0) through bscore/BSTArray_3ac6e0.h, first four cited files
#include "BGSPackageDataObjectList_451b00.h"

// Asks each object in the package in order and stops at the first positive reply.
bool BGSPackageDataObjectList::Unk_05(void* a_context) const
{
    bool result = false;
    // Asks one object and ends the walk after a positive reply.
    auto query = [a_context, &result](const ObjectListItem& a_item) {
        if (a_item.Unk_05(a_context)) {
            result = true;
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    };
    items.ForEach(query);
    return result;
}
