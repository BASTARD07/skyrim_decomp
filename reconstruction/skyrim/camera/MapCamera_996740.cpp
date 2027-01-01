// Source exposure: mixed (community headers; the image's run-time type information; CrashLogger PDB names; sibling source fnv_decomp; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x996740 MapCamera::Unk_03
// Adapted bodies: none in this file; the header names its one.
// context, model, rotation, data, state, transition: GUESS(low); local names
#include "MapCamera_996740.h"

// The memory context for the changes of the map camera.
constexpr std::uint32_t kMapMemoryContext = 0x46;

// Puts the camera on its node, hides the player's first-person model, tilts the node by the pitch of the world's map and
// starts the blend to the current map state. The blend is instant when the player is indoors.
void MapCamera::Unk_03(NiNode* a_root, const NiPoint3& a_position)
{
    AutoMemContext context(kMapMemoryContext);
    cameraRoot = a_root;
    if (cameraRoot && worldSpace) {
        if (g_player3230778) {
            NiAVObject* model = g_player3230778->Get3D1(true);
            if (model) {
                playerWasHidden = (model->flags & NiAVObject::kHidden) != 0;
                model->SetAppCulled(true);
            }
        }

        NiMatrix3 rotation;
        MakeXRotation(rotation, worldSpace->GetWorldMapData()->initialPitch * kDegreesToRadians);
        cameraRoot->local.rotate = rotation;
        NiUpdateData data = { 0.0f, 0 };
        cameraRoot->UpdateObjectUpwards(data);

        position = a_position;
        cameraRoot->world.translate = position;

        unk68[worldStateIndex]->Function998060(position);
        BSTSmartPointer<TESCameraState> state(unk68[worldStateIndex]);
        unk80->unk80 = 1;
        // NOTE: original: the player is used without the test that is made above.
        unk80->SetTargetState(state, g_player3230778->IsInInteriorOrOutsideWorld() ? 0.0f : g_fMapTransitionSpeed20bc370.GetFloat() * kMillisecondsPerSecond);
        BSTSmartPointer<MapCameraStates::Transition> transition(unk80);
        SetState(transition.get());
    }
}
