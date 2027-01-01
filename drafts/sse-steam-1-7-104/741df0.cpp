// Near miss: 64.26% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x741df0 PlayerCharacter::Function741df0
// Adapted bodies: none
#include "include/741df0/PlayerCharacter_741df0.h"

void PlayerCharacter::Function741df0(TESObjectREFR* a_ref)
{
    TESObjectREFR* actor = a_ref->formType == FormType::ActorCharacter ? a_ref : nullptr;
    if (actor == nullptr) {
        if (Get3D1(false) != nullptr) {
            if (a_ref->data.objectReference == nullptr || !a_ref->data.objectReference->IsMarker()) {
                NiAVObject* node = a_ref->Get3D2();
                if (node->m_kWorldBound.m_fRadius != 0.0f &&
                    node->m_pkParent != nullptr &&
                    (node->m_pkParent->m_uiFlags & 0x200001) == 0) {
                    const float radius = node->m_kWorldBound.m_fRadius;
                    const float centerX = node->m_kWorldBound.m_kCenter.x;
                    const float centerY = node->m_kWorldBound.m_kCenter.y;
                    const float centerZ = node->m_kWorldBound.m_kCenter.z;
                    NiAVObject* playerNode = Get3D1(false);
                    const float dx = playerNode->m_kLocalTranslate.x - centerX;
                    const float dy = playerNode->m_kLocalTranslate.y - centerY;
                    const float dz = playerNode->m_kLocalTranslate.z - centerZ;
                    const float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
                    if (distance < radius && Function741a10(node)) {
                        node->m_uiFlags |= 1;
                        RunCollisionCommandE(node, false, true, false);
                        ReferenceListNode* listNode = &g_refList3244cc0;
                        for (ReferenceListNode* next = listNode->next; next != nullptr; next = next->next) {
                            listNode = next;
                        }
                        if (listNode->item != nullptr) {
                            if (g_memMgrGuard369ac98 != 2) {
                                Functioncde810(&g_memMgrInst369a810, &g_memMgrGuard369ac98);
                            }
                            ReferenceListNode* newItem = static_cast<ReferenceListNode*>(
                                Functioncde250(&g_memMgrInst369a810, 0x10, 0, false));
                            if (newItem == nullptr) {
                                listNode->next = nullptr;
                                return;
                            }
                            newItem->item = a_ref;
                            newItem->next = nullptr;
                            listNode->next = newItem;
                            return;
                        }
                        listNode->item = a_ref;
                    }
                }
            }
        }
    }
}
