// Source exposure: mixed (community headers; the pinned image listing; the sibling parts of the included bscore/BSSimpleList.h).
// Code origin: original reconstruction from the pinned image listing; the steps on a single node are those of the included bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a2720 MovePackageInList_4a2720
// Adapted bodies: none
#include "FreeFunction_4a2720.h"

// Moves a package one place towards the end or the front of the list; false when it is not there or cannot move.
bool MovePackageInList_4a2720(PackageList* a_list, TESPackage* a_package, bool a_later)
{
    // The cast is needed because the merged PackageList has the list as two pointers without a type.
    auto* node = reinterpret_cast<PackageNode_4a2720*>(a_list);
    PackageNode_4a2720* previous = nullptr;
    for (;; node = node->Next()) {
        if (!node) {
            return false;
        }
        if (node->IsEmpty() || node->m_item == a_package) {
            break;
        }
        previous = node;
    }
    // The package goes to its new place first and leaves the old one after that.
    if (a_later) {
        if (node->Next()) {
            if (node->Next()->Next()) {
                node->Next()->Next()->AddHead(a_package);
            } else {
                node->Next()->AddTail(a_package);
            }
            if (previous) {
                previous->Remove(a_package);
            } else {
                node->RemoveHead();
            }
            return true;
        }
    } else if (previous) {
        previous->AddHead(a_package);
        previous->Next()->Remove(a_package);
        return true;
    }
    return false;
}
