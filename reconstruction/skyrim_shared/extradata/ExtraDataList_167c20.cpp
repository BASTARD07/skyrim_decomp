// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: ExtraDataList::ForEachLinkedRefChildPair adapted from the cited sibling body and corrected to the pinned image listing; the array view follows CommonLibSSE-NG and its iterator the sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x167c20 ExtraDataList::ForEachLinkedRefChildPair
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:484
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:273 (BSTArrayIterator)
// Adapted bodies: ExtraDataList::ForEachLinkedRefChildPair from the cited sibling; BSTSmallArray::iterator from BSTArrayIterator of the cited sibling file; BSTSmallArray (data, size, empty, begin, end) from CommonLibSSE-NG
#include "ExtraDataList_167c20.h"

// Hands the keyword and the reference of every linked child in the list to the visitor.
// The reference is null when its handle no longer names a living object.
void ExtraDataList::ForEachLinkedRefChildPair(LinkedRefChildVisitor& arFunc)
{
    ExtraLinkedRefChildren* extra = static_cast<ExtraLinkedRefChildren*>(Function17e840(ExtraDataType::kLinkedRefChildren));
    if (extra) {
        for (const ExtraLinkedRefChildren::LinkedRefChild& child : extra->linkedChildren) {
            const ObjectRefPtr ref(child.refr);
            arFunc.Visit(child.keyword, ref.get());
        }
    }
}
