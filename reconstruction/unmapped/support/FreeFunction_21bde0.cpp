// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x21bde0 Function21bde0
// Adapted bodies: none
#include "FreeFunction_21bde0.h"

// Clones a scene-graph part into an empty biped slot, resets its local transform, and attaches it to the slot target.
NiObject_21bde0* Function21bde0(BipedAnim_21bde0* a_biped, void* a_context, NiObject_21bde0* a_srcNode, std::int32_t a_slotIdx)
{
    if (a_biped->slots00[a_slotIdx].part30 == nullptr && a_context != nullptr && a_srcNode != nullptr) {
        CloningProcess_21bde0 cloning;
        // Target exception data contains an active NiPointer unwind state across this scope.
        NiPointer_21bde0 heldRef;
        if (!a_srcNode->CheckNode_fde7a0()) {
            NiObject_21bde0* const clone = a_srcNode->Clone_edc920(cloning);
            if (clone != nullptr) {
                if (NiObject_21bde0* const fadeNode = CastToFadeNode_21bde0(clone)) {
                    fadeNode->SetFadeFlag_14e6a10(7u);
                }
                clone->localTranslate6C = g_zeroPoint_21bde0;
                clone->localRotate48 = g_identityMat_21bde0;
                clone->localScale78 = 1.0f;
                SlotObj_21bde0* const slotObj = a_biped->slots00[a_slotIdx].obj20;
                if (slotObj != nullptr) {
                    void* const target = slotObj->GetTarget();
                    if (target != nullptr) {
                        Attach_1ed800(target, clone);
                    }
                }
                return clone;
            }
        }
    }
    return nullptr;
}
