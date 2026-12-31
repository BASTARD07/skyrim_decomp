// Source exposure: mixed (community headers; the pinned image listing; the sibling parts of the included bscore/BSSimpleList.h).
// Code origin: original reconstruction from the pinned image listing; the steps on a single node are those of the included bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageNode_4a2720: GUESS(low) STANDIN
// Next, a_create, a_data, node, previous: GUESS(low)
// MovePackageInList_4a2720, a_list, a_package, a_later: GUESS(low); as in skyrim_shared/forms/TESAIForm_1deea0.h
// PackageList: from skyrim_shared/forms/TESAIForm.h; TESPackage: from skyrim_shared/forms/TESAIForm_1deea0.h; labelled there
// BSSimpleList, AddHead, AddTail, Remove, RemoveAll, RemoveHead, m_item, m_pkNext: from bscore/BSSimpleList.h, labelled there
#pragma once

#include "../../bscore/BSSimpleList.h"
#include "../../skyrim_shared/forms/TESAIForm_1deea0.h"

// noinline: the image calls these two instantiations out of line.
extern template void BSSimpleList<TESPackage*>::Remove(TESPackage* const& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x4a31a0
extern template void BSSimpleList<TESPackage*>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);                          // callee at 0x4a32a0

// A node of a list of packages; every node is a list itself. Two functions differ from those of the merged list: AddHead gets the
// package by value, and AddTail has the callback that AddHead has there too.
class PackageNode_4a2720 : public BSSimpleList<TESPackage*>
{
public:
    // The next node, which is of this class too.
    PackageNode_4a2720* Next() const { return static_cast<PackageNode_4a2720*>(m_pkNext); }

    // Puts a_package in front of the item in this node. The callback, when given, makes the node. By value, because the image copies
    // the package before it looks at it.
    void AddHead(TESPackage* a_package, BSSimpleList<TESPackage*>* (*a_create)(TESPackage*, void*) = nullptr, void* a_data = nullptr)
    {
        BSSimpleList<TESPackage*>::AddHead(a_package, a_create, a_data);
    }

    // Puts a_package behind the last node. The callback, when given, makes the node.
    void AddTail(TESPackage* const& a_package, BSSimpleList<TESPackage*>* (*a_create)(TESPackage*, void*) = nullptr, void* a_data = nullptr);  // callee at 0x4a30c0
};

// Declared again by the unit that defines it; TESAIForm_1deea0.h has the same declaration for the caller.
bool MovePackageInList_4a2720(PackageList* a_list, TESPackage* a_package, bool a_later);  // compared: 0x4a2720
