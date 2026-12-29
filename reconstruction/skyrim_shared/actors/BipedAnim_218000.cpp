// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x218000 BipedAnim::RefreshPart
// Adapted bodies: BipedAnim::RemovePart, the queue loops in BipedAnim_218000.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401bdf50.cpp:415
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437
#include "BipedAnim_218000.h"

// Takes the scene objects of one place off the body and, when asked, empties the place for a new part.
void BipedAnim::RefreshPart(BIPOBJECT* a_object, bool a_rebuild, std::int32_t a_part)
{
    if (a_object && a_object->partClone) {
        NiNode::UpdateAddonNodeVisibility(a_object->partClone->IsNode());
        BSTempEffectWeaponBlood::ClearEffectForWeapon(a_object->partClone);
        ReferencePtr actor(actorRef);
        RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(a_object->partClone);

        // The part is read and tested again here: calls stand between this test and the first one.
        if (a_object->partClone && a_object->item && a_object->item->formType == kWeaponFormType &&
            a_object->partClone->m_pkParent && !a_object->partClone->m_pkParent->AsFadeNode() &&
            static_cast<TESObjectWEAP*>(a_object->item)->animationType != kStaff) {
            NiNode*     parent = a_object->partClone->m_pkParent;
            const BSFixedString& boneName = Function2887e0(static_cast<TESObjectWEAP*>(a_object->item)->animationType);
            NiAVObject*          bone = NiAVObject::GetBoneFromName(root, boneName, true);

            for (std::uint32_t i = 0; parent && i < parent->m_kChildren.m_usSize; ++i) {
                NiAVObject* child = parent->m_kChildren.m_pBase[i];
                if (child) {
                    if (!IsTaskPoolRequired()) {
                        ObjectRefHandle handle = actorRef;
                        BipedAnim::Function217f70(handle, child);
                    } else {
                        ObjectRefHandle handle = actorRef;
                        g_taskQueue3242650->Function667b50(handle, child);
                    }
                }
            }

            if (actor) {
                const std::int32_t shieldSlot = actor->GetShieldObjectSlot();
                if (bone && parent != bone && shieldSlot != -1 && a_object != &objects[shieldSlot]) {
                    parent = bone->IsNode();
                    for (std::uint32_t i = 0; i < parent->m_kChildren.m_usSize; ++i) {
                        NiAVObject* child = parent->m_kChildren.m_pBase[i];
                        if (child) {
                            if (!IsTaskPoolRequired()) {
                                ObjectRefHandle handle = actorRef;
                                BipedAnim::Function217f70(handle, child);
                            } else {
                                ObjectRefHandle handle = actorRef;
                                g_taskQueue3242650->Function667b50(handle, child);
                            }
                        }
                    }
                }
            }
        } else {
            if (!IsTaskPoolRequired()) {
                ObjectRefHandle handle = actorRef;
                BipedAnim::Function217f70(handle, a_object->partClone);
            } else {
                ObjectRefHandle handle = actorRef;
                g_taskQueue3242650->Function667b50(handle, a_object->partClone);
            }
        }

        a_object->partClone = nullptr;

        if (a_object->weaponManager) {
            ReferencePtr holder(actorRef);
            if (holder) {
                a_object->weaponManager->Slot14(holder.get());
            }
            BSTSmartPointer<BSAnimationGraphManager> manager;
            if (a_object->weaponManager->GetAnimationGraphManagerImpl(manager)) {
                g_garbageCollector219e5d0->AddAnimations(manager);
            }
        }
        a_object->weaponManager = BSTSmartPointer<WeaponAnimationGraphManagerHolder>();
    }

    if (a_rebuild) {
        a_object->item = nullptr;
        a_object->addon = nullptr;
        // NOTE: original: the 32-bit argument is widened with its sign into the pointer; the reason is not known.
        a_object->part = reinterpret_cast<TESModel*>(static_cast<std::intptr_t>(a_part));
        if (a_object->handles.count != 0) {
            a_object->handles.Clear();
        }
    }
}
