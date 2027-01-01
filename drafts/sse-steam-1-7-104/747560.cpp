// Near miss: 57.91% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x747560 PlayerCharacter::Function747560
// Adapted bodies: none
#include "include/747560/PlayerCharacter_747560.h"

// Loads the player's first-person model graph and wires it into the first-person camera and the player's biped.
NiAVObject* PlayerCharacter::Function747560(bool a_backgroundLoading)
{
    AutoMemContext memContext(0x69);

    const std::uint32_t colorA = g_defaultColor418;
    const std::uint32_t colorB = g_defaultColor430;
    const std::uint32_t highA = colorA & 0xff000000u;
    const std::uint32_t highB = colorB & 0xff000000u;
    if (highA == 0 || highB == 0) {
        if (TESForm* const form = BGSDefaultObjectManager::GetDefaultObject(0x160)) {
            if (highA == 0) {
                g_defaultColor418 = (form->unk14 & 0xff000000u) | colorA;
            }
            if (highB == 0) {
                g_defaultColor430 = (form->unk14 & 0xff000000u) | colorB;
            }
        }
    }

    NiPointer<NiNode> node;
    ModelLoadArgs args{ 3, 3, true, false, true, true };
    DemandModel(g_firstPersonSkeletonPath, node, args);

    node->flags |= 0x200000u;
    node->flags |= 0x8000u;
    const bool inThirdPerson = playerFlags.isInThirdPersonMode;
    if (inThirdPerson) {
        node->flags |= 1u;
    } else {
        node->flags &= ~1u;
    }
    firstPerson3D = node;
    node->AsFadeNode()->unk130 = 1.0f;

    g_firstPersonSkeleton3244aa8 = firstPerson3D->GetObjectByName(FixedStrings::GetSingleton()->unk8);
    PlayerCameraSetFirstPersonSkeleton(g_playerCamera31a5478, firstPerson3D);
    if (!g_firstPersonSkeleton3244aa8) {
        g_firstPersonSkeleton3244aa8 = firstPerson3D->GetObjectByName(FixedStrings::GetSingleton()->unk0);
        if (!g_firstPersonSkeleton3244aa8) {
            const char* const path = g_firstPersonSkeletonPath;
            Function34c670(g_missingFormat, FixedStrings::GetSingleton()->unk8._data, path);
        }
    }

    NiUpdateData update{ 0.0f, 0 };
    node->UpdateObjectUpwards(update);
    node->local.rotate = g_identityRotation20ced98;

    if (NiAVObject* const head = firstPerson3D->GetObjectByName(FixedStrings::GetSingleton()->unk1E0)) {
        eyeHeight = head->local.translate.z;
    }

    largeBiped = new BipedAnim(this, node);

    const bool wasThirdPerson = playerFlags.isInThirdPersonMode;
    playerFlags.isInThirdPersonMode = true;
    NiAVObject* const result = ActorLoad3D(this, a_backgroundLoading);
    playerFlags.isInThirdPersonMode = wasThirdPerson;

    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (animationGraphManagerHolder.GetAnimationGraphManagerImpl(manager) && manager.ptr->unk50 == 2) {
        const std::uint32_t managerFlag = manager.ptr->unkB0;
        if (managerFlag != !playerFlags.isInThirdPersonMode) {
            PlayerCharacterFunction75e770(this);
        }
    }

    const bool firstPerson = !playerFlags.isInThirdPersonMode;
    if (result) {
        if (firstPerson) {
            result->flags |= 1u;
        }
        PlayerCameraUpdateActorFadeNode(g_playerCamera31a5478, result);
    }

    CharacterFunction6d63e0(this);
    currentProcess->Function724640();
    ActorFunction672750(this, node);

    if (BSFadeNode* const fade = firstPerson3D->AsFadeNode()) {
        fade->unk109 |= 0x10u;
        firstPerson3D->Function14e7f80(fade);
        fade->userData = this;
        fade->unk154 = 0;
    }

    FunctionSlot66();

    if (bhkCharacterController* const controller = ActorFunction675310(this)) {
        controller->unk2A4 = 0;
        FunctionSlotA5(true);
        controller->Function1064610(9);
        PlayerCameraFunction8fa4a0(g_playerCamera31a5478, 9);
        if (ControllerObject* const object = controller->GetControllerObject()) {
            std::uint32_t filterInfo;
            controller->GetCollisionFilterInfo(&filterInfo);
            object->FunctionSlot35(result, true, 0, filterInfo >> 16, false);
        }
    } else {
        PlayerCameraFunction8fa570(g_playerCamera31a5478);
    }

    if (playerFlags.unk2_7) {
        playerFlags.movement |= 0x80u;
    }

    if (NiAVObject* const third = RefrGet3D2(this)) {
        if (BSFadeNode* const fade = third->AsFadeNode()) {
            fade->flags |= 0x8000u;
            fade->unk130 = 1.0f;
            fade->flags |= 0x4000u;
        }
    }

    Function76f7a0(firstPerson3D, RefrGet3D2(this));

    return result;
}
