// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8f8ed0 PlayerCamera::ShowTarget8f8ed0
// CI hash: 0x8f8ed0 ?ShowTarget8f8ed0@PlayerCamera@@QEAAXXZ
// 0x8fa1e0 PlayerCamera::HideTarget8fa1e0
// CI hash: 0x8fa1e0 ?HideTarget8fa1e0@PlayerCamera@@QEAAXXZ
// 0x8f9910 PlayerCamera::ReturnToSavedState8f9910
// CI hash: 0x8f9910 ?ReturnToSavedState8f9910@PlayerCamera@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCamera_8f8ed0.h"

// Shows the target again, unless a late state is active or the interface is not ready.
void PlayerCamera::ShowTarget8f8ed0()
{
    if (!IsLateState() && g_uiState8f8ed0->IsReady()) {
        CameraTarget8f8ed0* const shown = target;
        shown->SetShown(true, false);
        ApplyTarget(shown);
    }
}

// Hides the target and starts the transition away from it, unless a late state is active.
void PlayerCamera::HideTarget8fa1e0()
{
    if (!IsLateState()) {
        target->SetShown(false, true);
        CameraTarget8f8ed0* const hidden = target;
        if (currentState == savedState) {
            transition.Begin(hidden);
        } else {
            transition.Track(&currentState);
            ApplyTarget(hidden);
        }
        targetHidden = true;
    }
}

// Goes back to the saved state and hands it the rotation of the state that is left.
void PlayerCamera::ReturnToSavedState8f9910()
{
    if (currentState != savedState) {
        g_inputState8f9910->isActive = false;
        if (IsLateState()) {
            currentState->resetsView = true;
        }
        Rotation8f8ed0 rotation;
        currentState->GetRotation(rotation);
        CameraState8f8ed0* const saved = savedState;
        SwitchTo(saved);
        saved->rotation = rotation;
    }
}
