// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5c37e0 BoundItemEffect::Func20_140545B10
// Adapted bodies: none
#include "BoundItemEffect_5c37e0.h"

// Dispatches effect notification on target when the effect carries data at +0x70 and target has no owner actor.
void BoundItemEffect::Func20_140545B10()
{
    Actor5c37e0* const owner = (target != nullptr) ? target->GetOwnerActor() : nullptr;
    if (GetEffectData()->unk70 == nullptr || owner == nullptr) {
        if (target != nullptr) {
            const std::uint32_t handle = unk34;
            target->Notify5d0ed0(unk40, &handle, 0);
        }
    }
}
