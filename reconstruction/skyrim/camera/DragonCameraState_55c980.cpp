// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x55c980 DragonCameraState::LoadGame
// Adapted bodies: none
#include "DragonCameraState_55c980.h"

namespace
{
        inline std::uint32_t MakeTargetHandle(Actor* a_actor)
    {
        if (a_actor && (a_actor->GetRefCount() & 0x3FF) == 0) {
            return kNullHandle;
        }
        BSPointerHandle<TESObjectREFR> handle;
        CreateRefHandle(handle, a_actor);
        return handle.native_handle;
    }
}

void DragonCameraState::LoadGame(BGSLoadGameBuffer* a_buf)
{
    ThirdPersonState::LoadGame(a_buf);
    a_buf->LoadDataEndian(&savedFlag, 1, 1);

    std::uint32_t formID = 0;
    a_buf->ReadFormID(formID);
    Actor* actor = static_cast<Actor*>(Function15a97da(TESForm::LookupByID(formID), 0,
                                                       &g_formTypeTESForm, &g_actorType, 0));
    targetHandle.native_handle = MakeTargetHandle(actor);

    a_buf->LoadDataEndian(&savedDirection, 4, 4);

    NiPointer<TESObjectREFR> target;
    NiPointer<TESObjectREFR> fallbackTarget;
    if (BSPointerHandleManagerInterface<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer(targetHandle, target)) {
        if (g_dragonFlag20b3eb8) {
            g_playerCamera31a5478->SetCameraTarget(static_cast<Actor*>(fallbackTarget._ptr));
        } else {
            g_playerCamera31a5478->SetCameraTarget(static_cast<Actor*>(target._ptr));
        }
    }
}
