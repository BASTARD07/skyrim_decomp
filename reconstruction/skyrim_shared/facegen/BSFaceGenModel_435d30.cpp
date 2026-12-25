// Source exposure: mixed (community headers; sibling sources; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling, community and merged bodies; offsets, constants and the order of calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x435d30 BSTSmartPointerIntrusiveRefCount<BSFaceGenModelMeshData>::Release
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Release (momusdigital/f4_decomp@ac7151ed, CC0-1.0); in the header NiRefObject::DecRefCount and BSIntrusiveRefCounted::DecRef (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) and TriHandle::~TriHandle (the merged unmapped/support/Obj42b3b0.h, CC0-1.0, and the cited sibling).
#include "BSFaceGenModel_435d30.h"

// Takes one reference off the object and deletes it when that was the last one.
template <class T>
void BSTSmartPointerIntrusiveRefCount<T>::Release(T* apObject)
{
    if (apObject && apObject->DecRef() == 0) {
        delete apObject;
    }
}

template struct BSTSmartPointerIntrusiveRefCount<BSFaceGenModelMeshData>;
