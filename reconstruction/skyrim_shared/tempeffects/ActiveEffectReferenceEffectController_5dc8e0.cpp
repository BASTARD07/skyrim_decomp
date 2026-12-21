// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dc8e0 ActiveEffectReferenceEffectController::GetTargetReference
// Adapted bodies: none
#include "ActiveEffectReferenceEffectController_5dc8e0.h"

TESObjectREFR* ActiveEffectReferenceEffectController::GetTargetReference()
{
    NiPointer5dc8e0<TESObjectREFR5dc8e0>* target = nullptr;
    {
        NiPointer5dc8e0<TESObjectREFR5dc8e0> holder;
        LookupRefByHandle5dc8e0(targetHandle, holder);
        target = &holder;
    }
    return reinterpret_cast<TESObjectREFR*>(target->held);
}
