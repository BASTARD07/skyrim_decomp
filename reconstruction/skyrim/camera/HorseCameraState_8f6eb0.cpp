// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f6eb0 HorseCameraState::LoadGame
// Adapted bodies: none
#include "HorseCameraState_8f6eb0.h"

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

void HorseCameraState::LoadGame(BGSLoadGameBuffer* a_buf)
{
    ThirdPersonState::LoadGame(a_buf);
    a_buf->LoadDataEndian(&unkF0, 1, 1);

    std::uint32_t formID = 0;
    a_buf->ReadFormID(formID);
    Actor* actor = static_cast<Actor*>(Function15a97da(TESForm::LookupByID(formID), 0,
                                                       &g_formTypeTESForm, &g_actorType, 0));
    horseRefHandle.native_handle = MakeTargetHandle(actor);

    a_buf->LoadDataEndian(&unkEC, 4, 4);

    NiPointer<TESObjectREFR> target;
    NiPointer<TESObjectREFR> fallbackTarget;
    if (BSPointerHandleManagerInterface<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer(horseRefHandle, target)) {
        g_playerCamera31a5478->SetCameraTarget(
            static_cast<Actor*>(target ? target._ptr : fallbackTarget._ptr));
    }
}
