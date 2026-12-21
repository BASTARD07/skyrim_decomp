// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bee50 TESObjectCELL::Function2bee50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSSpinLock::Unlock and BSHandleRefObject::DecRefCount follow the in-tree skyrim_shared/world/TESObjectCELL.h and skyrim_shared/refs/BSPointerHandleLookup.h; treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp and src/RE/B/BSHandleRefObject.cpp (MIT), as those units record
// found, point, node, ref, root, boundNode, shape, surface: GUESS(low)
#include "include/2bee50/TESObjectCELL_2bee50.h"

// Guess: the highest water surface over a point: the cell's own water, then each loaded water
// reference whose bound holds the point. True when the point lies inside a water reference's bound.
bool TESObjectCELL::Function2bee50(const NiPoint3& a_point, float& a_height)
{
    bool found = false;
    if (IsInteriorCell() && !HasWater()) {
        a_height = kNoWaterHeight;
        return false;
    }

    a_height = GetExteriorWaterHeight();
    NiPoint3 point(a_point);
    if (loadedData) {
        spinLock.Lock();
        if (loadedData) {
            BSSimpleListNode<BSPointerHandle<TESObjectREFR>>* node = &loadedData->unk100;
            while (node) {
                NiPointer<TESObjectREFR> ref;
                if (BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(node->item, ref) &&
                    ref->Get3D() && ref->IsWater()) {
                    NiNode* root = ref->Get3D()->AsNode();
                    BSMultiBoundNode* boundNode = root->children._data[0]->AsMultiBoundNode();
                    if (boundNode) {
                        BSMultiBoundShape* shape = boundNode->multiBound->data;
                        if (shape->GetType() == BSMultiBoundShape::kAxisAligned) {
                            point.z = static_cast<BSMultiBoundAABB*>(shape)->center.z;
                        }
                        if (shape->GetType() == BSMultiBoundShape::kOriented) {
                            point.z = static_cast<BSMultiBoundAABB*>(shape)->center.z;
                        }
                        if (boundNode->QPointWithin(point)) {
                            const float surface = ref->data.location.z;
                            if (surface > a_height) {
                                a_height = surface;
                            }
                            found = true;
                        }
                    }
                }
                node = node->next;
            }
        }
        spinLock.Unlock();
    }
    return found;
}
