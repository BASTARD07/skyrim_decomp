// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the owner class is a stand-in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef5580 BSFlattenedBoneTree::OwnerEf5580::dtor_deleting
// CI hash: 0xef5580 ??_EOwnerEf5580@BSFlattenedBoneTree@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef5580.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the
// vector deleting destructor that is compared.
BSFlattenedBoneTree::OwnerEf5580::OwnerEf5580()
{
}

// Not compared: deleting an array uses the vector deleting destructor, which
// makes the compiler emit it beside the vtable instead of folding it onto the
// scalar deleting destructor.
void DeleteArrayEf5580(BSFlattenedBoneTree::OwnerEf5580* a_p)
{
    BSFlattenedBoneTree::OwnerEf5580* p = new BSFlattenedBoneTree::OwnerEf5580[4];
    delete[] p;
    BSFlattenedBoneTree::OwnerEf5580* q = new BSFlattenedBoneTree::OwnerEf5580;
    delete q;
    delete[] a_p;
}
