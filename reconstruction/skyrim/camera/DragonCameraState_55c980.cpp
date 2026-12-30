// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the FO4 sibling's mount camera load.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x55c980 DragonCameraState::LoadGame
// Adapted bodies: none
#include "DragonCameraState_55c980.h"

namespace
{
// Builds a reference handle: a reference nothing holds becomes the empty handle, anything else a table handle.
inline std::uint32_t MakeHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return kNullHandle;
    }
    ObjectRefHandle result;
    CreateHandle17e4b0(result, a_ref);
    return result.handle;
}
}

// Loads the base state, the flag byte, the dragon reference and its direction, then hands the dragon (or no target) to the camera.
void DragonCameraState::LoadGame(BGSLoadFormBuffer* a_buf)
{
    ThirdPersonState::LoadGame(a_buf);
    a_buf->LoadDataEndian(&unknownF0, 1, 1);

    std::uint32_t formID = 0;
    a_buf->ReadFormID(formID);
    Actor* const dragon = dynamic_cast<Actor*>(TESForm::LookupByID(formID));
    cameraHandle.handle = MakeHandle(dragon);

    a_buf->LoadDataEndian(&unknownEC, 4, 4);

    NiPointer<TESObjectREFR> target;
    // The exception table shows a second counted reference beside the one looked up; no use of it survives in the body.
    NiPointer<TESObjectREFR> spare;
    if (BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(cameraHandle, target)) {
        if (g_dragonCameraTargetsPlayer20b3eb8) {
            g_playerCamera31a5478->SetCameraTarget(nullptr);
        } else {
            g_playerCamera31a5478->SetCameraTarget(target.get());
        }
    }
}
