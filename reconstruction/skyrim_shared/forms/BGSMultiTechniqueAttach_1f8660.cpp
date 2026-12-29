// Source exposure: mixed (class names and bases from the image's RTTI; community declarations; the pinned image listing; skyrim/magic/ActorMagicCaster_5c08e0.h, bscore/BSTArray_301750.h and unmapped/support/BGSMultiTechniqueAttach_1f7d20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f8660 BGSMultiTechniqueAttach::DetachPolicy::ActionPolicySlot01
// CI hash: 0x1f8660 ?ActionPolicySlot01@DetachPolicy@BGSMultiTechniqueAttach@@UEAA_NAEAPEAV?$BSTArray@V?$NiPointer@VNiAVObject@@@@VBSTArrayHeapAllocator@@@@AEAUAttachTechniqueInput@BSAttachTechniques@@@Z
// Adapted bodies: none
#include "BGSMultiTechniqueAttach_1f8660.h"

// Detaches the techniques of every object of the list and gives the object back to the attached node; empties the list.
// Tells whether the node then has as many children as the list had objects.
bool BGSMultiTechniqueAttach::DetachPolicy::ActionPolicySlot01(AttachedObjectArray*& a_objects, BSAttachTechniques::AttachTechniqueInput& a_input)
{
    NiNode* const     root = a_input.attachedArt->AsNode();
    NiPointer<NiNode> rootReference(root);
    for (AttachedObjectArray::iterator item = a_objects->begin(); item.pPtr != a_objects->end().pPtr; ++item) {
        NiPointer<NiAVObject> object(*item);
        ReplaceAttachedArt(a_input, object.get());
        BGSAttachTechniquesUtil::DetachTechniquesFunctor detach;
        BGSAttachTechniquesUtil::ProcessTechniques(a_input, detach);
        root->AttachChild(object.get(), true);
    }
    SetAttachedArt(a_input, root);

    const NiNode* const node = a_input.attachedArt->AsNode();
    const bool          allBack = node->children._size == a_objects->size();
    a_objects->Clear(true);
    return allBack;
}
