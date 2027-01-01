// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling; offsets, types and the two maps from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2da3d0 TESObjectCELL::AddMultiBoundRef
// Adapted bodies: TESObjectCELL::AddMultiBoundRef (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_2_o2_mnipoint3.cpp:390
// TESObjectCELL::AddMultiBoundRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2da3d0.h"

// Finds or makes the node of a multibound reference, gives its bound the shape and the place of the reference, and enters the node in the
// two maps of the cell. A room that belongs to a master room has no node: its bound and its lighting go to the master, unless the
// reference only reaches into this cell from another one.
BSMultiBoundNode* TESObjectCELL::AddMultiBoundRef(ObjectRefHandle a_ref, bool a_isOverlapped)
{
    AutoMemContext     context(kCellMemoryContext);
    ObjectRefHandlePtr ref(a_ref);
    if (!loadedData || !ref || (ref->GetObjectReference() != g_multiBoundBase31df240 && ref->GetObjectReference() != g_multiBoundBase31df250)) {
        return nullptr;
    }

    BSMultiBoundNode* node = ref->extraList.GetRoom();
    BSMultiBound*     bound;
    if (!node) {
        if (ref->GetObjectReference() == g_multiBoundBase31df250) {
            node = TESObjectREFR::GetMultiBoundRoom(GetHandle(ref));
            if (!node) {
                if (ref->extraList.GetMasterRoom().handle && !a_isOverlapped) {
                    bound = TESObjectREFR::GetMultiBound(a_ref);
                    ObjectRefHandle   masterHandle = ref->extraList.GetMasterRoom();
                    BSMultiBoundRoom* master = TESObjectREFR::GetMultiBoundRoom(masterHandle);
                    if (master) {
                        master->AddJoinedMultiBound(bound);
                        ObjectRefHandlePtr masterRef(masterHandle);
                        if (ref->extraList.GetRoomLightingTemplate() && !masterRef->extraList.GetRoomLightingTemplate()) {
                            masterRef->extraList.SetRoomLightingTemplate(ref->extraList.GetRoomLightingTemplate());
                        }
                    }
                }
                return nullptr;
            }
            bound = node->multiBound;
        } else {
            node = new BSMultiBoundNode;
            bound = TESObjectREFR::GetMultiBound(a_ref);
            node->SetMultiBound(bound);
        }
    } else {
        bound = node->multiBound;
    }

    BSMultiBoundShape* shape = bound->data;
    if (!shape) {
        BGSPrimitive* primitive = ref->extraList.GetPrimitive();
        if (primitive) {
            NiPoint3 angle = ref->angle;
            shape = primitive->MakeMultiBoundShape(angle);
            bound->SetShape(shape);
        }
    }
    if (shape) {
        shape->SetCenter(ref->location);
        if (shape->GetType() == BSMultiBoundShape::kOrientedBox) {
            NiMatrix3 rotation;
            static_cast<BSMultiBoundOBB*>(shape)->rotation = *ref->GetRotationMatrix(rotation);
        }
        node->SetMultiBound(bound);
        GetMultiboundRefMap()->SetAt(a_ref, node);
        GetRefMultiboundMap()->SetAt(node, a_ref);
    }
    node->UpdateWorldBound();
    return node;
}
