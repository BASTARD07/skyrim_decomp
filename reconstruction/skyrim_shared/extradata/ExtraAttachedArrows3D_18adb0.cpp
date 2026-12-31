// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c21f0.cpp:249
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x18adb0 ExtraAttachedArrows3D::DataItem::FinishLoadGame
// Adapted bodies: ExtraAttachedArrows3D::DataItem::FinishLoadGame from the cited sibling (CC0-1.0)
// Recipe reason: the absolute value of a float is taken without a round trip through double, which only the fast floating-point recipe gives.
#include "ExtraAttachedArrows3D_18adb0.h"

// Replaces the empty node of a loaded arrow by a copy of the arrow's model and hangs it on the body part it was saved with. An arrow without that part is cleared.
void ExtraAttachedArrows3D::DataItem::FinishLoadGame(BSFadeNode* a_root)
{
    const std::uint32_t now = GetTickCount();
    timeStamp = now - timeStamp;  // the save file held the age of the arrow
    if (!source || !arrow3D) {
        return;
    }

    const std::uintptr_t index = arrow3D->userData;
    const NiPoint3       translate = arrow3D->local.translate;
    const NiMatrix3      rotate = arrow3D->local.rotate;
    const float          scale = arrow3D->local.scale;

    NiPointer<NiNode> model;
    BSModelDB::Demand(source->GetModel(), model, BSModelDB::DBTraits::ArgsType());
    NiAVObject* const clone = model ? model->Clone() : nullptr;
    arrow3D = clone ? clone->AsNode() : nullptr;
    if (arrow3D) {
        if (BSFadeNode::HasAddonMarkerFlag(arrow3D->AsNode())) {
            TESObjectREFR::DetachAddonNodes(arrow3D->AsNode());
        }
        NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(arrow3D, true, false);
        DetachCollision404ff0(arrow3D);

        bhkCollisionObject* const collision = a_root->GetFilteredRigidBodyAtIndex(static_cast<std::uint16_t>(index), true, true, true);
        NiNode* const             node = collision && collision->sceneObject ? collision->sceneObject->AsNode() : nullptr;
        if (node) {
            node->AttachChild(arrow3D, true);
            arrow3D->local.translate = translate;
            arrow3D->local.rotate = rotate;
            arrow3D->SetScale(scale);
            NiUpdateData updateData;
            arrow3D->UpdateObjectUpwards(updateData);
        } else {
            Clear();
        }
    }
}
