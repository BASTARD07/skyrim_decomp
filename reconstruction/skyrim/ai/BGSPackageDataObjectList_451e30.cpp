// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x451e30 BGSPackageDataObjectList::Function451e30
// Adapted bodies: none known. The origin check reports BSTArray::data as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (MIT); BSTArray::operator[] as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "BGSPackageDataObjectList_451e30.h"

// True when the handle of one of the list's entries names the given reference.
bool BGSPackageDataObjectList::Function451e30(const void* a_unused, const TESObjectREFR* a_ref) const
{
    std::uint32_t index = kNoIndex;
    const std::uint32_t count = items.size();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (index != kNoIndex) {
            break;
        }
        bool found;
        {
            ObjectRefHandlePtr refr(items[i].handle);
            found = refr.get() == a_ref;
        }
        if (found) {
            index = i;
        }
    }
    return index != kNoIndex;
}
