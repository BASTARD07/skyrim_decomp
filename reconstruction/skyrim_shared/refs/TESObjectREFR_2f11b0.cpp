// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout New Vegas and Fallout 4 sibling decompilations; merged units; the pinned image listing; the sources of the included headers).
// Code origin: written from the pinned image listing; the order of the refusals and the last part follow the cited sibling body
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:30986 (TESObjectREFR::Activate, an older and partly different version)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TESObjectREFR::Activate in part, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:30986 (CC0-1.0)
// activated: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// activator, ashPile, event, follower, guard, handle, isHiddenDoor, isTeleportingOut, result, self: GUESS(low)
// 0x2f11b0 TESObjectREFR::Activate
#include "TESObjectREFR_2f11b0.h"

namespace
{
    // What a follower says to a request it does not take.
    constexpr std::uint32_t kFavors = 4;
    constexpr std::uint32_t kRefuse = 0x11;

    constexpr std::int32_t kNoException = -1;
}

// Lets somebody use the reference, unless it is not to be used, and tells the scripts.
// The base object then does what it does, except when that is left to a script. Returns whether anything came of it.
bool TESObjectREFR::Activate(TESObjectREFR* a_activator, std::uint8_t a_unk1, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly)
{
    BSSpinLockGuard guard(g_activateLock31df340);

    ActivateResult result = ActivateResult::kNone;
    bool           isTeleportingOut = false;
    if (extraList.TestFlags172810(ExtraFlags::Flag::kBlockPlayerActivate)) {
        const RefrPointer ashPile(extraList.GetAshPileRef());
        if (ashPile) {
            result = ashPile->Activate(a_activator, a_unk1, a_object, a_count, a_defaultProcessingOnly) ? ActivateResult::kActivated : ActivateResult::kRefused;
        }
    }

    g_activated31df3dc = false;
    if (result == ActivateResult::kNone && a_activator) {
        if (a_activator->AsActor() && static_cast<Actor*>(a_activator)->currentProcess &&
            static_cast<Actor*>(a_activator)->currentProcess->GetFadeState() == FADE_STATE::kTeleportOut) {
            isTeleportingOut = true;
        }
        if (a_activator == g_actor31df300) {
            if (!g_playerCamera31a5478->IsInTransition() && (!g_player3230778->IsChild() || g_player3230778->Function6a03d0(this))) {
                Actor* const follower = g_player3230778->GetFavorActor();
                const bool   isHiddenDoor = data.objectReference->formType == FormType::Door && static_cast<TESObjectDOOR*>(data.objectReference)->QHidden();
                if (!isHiddenDoor && follower && follower != this) {
                    if (IsFavorForbidden()) {
                        follower->currentProcess->ProcessGreet(follower, kFavors, kRefuse, g_player3230778, nullptr, false, false, true, false);
                    } else if (CalculateWouldDoFavor(follower)) {
                        follower->Function681af0(this);
                    }
                    result = ActivateResult::kActivated;
                }
            } else {
                result = ActivateResult::kRefused;
            }
        }
    }

    if (result == ActivateResult::kNone) {
        if ((!IsDestroyed() || AsActor()) &&
            (data.objectReference->formType != FormType::Door || !a_activator || !a_activator->AsActor() || *data.objectReference->GetFullName()) &&
            (!a_activator || a_activator != g_actor31df300 || *data.objectReference->GetFullName() || IsWater() ||
             data.objectReference->formType == FormType::TalkingActivator) &&
            (data.objectReference->formType != FormType::Door || (formFlags & RecordFlags::kInaccessible) == 0)) {
            if (extraList.Function1689b0() && !extraList.GetActivateData(a_activator)) {
                result = ActivateResult::kRefused;
            }
            if (result == ActivateResult::kNone && a_activator && !isTeleportingOut && !a_defaultProcessingOnly) {
                const ObjectRefHandle handle = GetHandle();
                {
                    const RefrPointer       activator(a_activator->GetHandle());
                    const RefrPointer17ebe0 self(handle);
                    GetScriptEventSourceHolder()->SendActivateEvent(self, activator);
                }
                if (this != g_actor31df300 && !extraList.Function170940(OBJECT_ACTION::kUseDefault)) {
                    extraList.SetFlags170a50(OBJECT_ACTION::kActivate);
                    extraList.SetActionRef(a_activator);
                    Actor* const actor = a_activator->AsActor();
                    if (!g_activated31df3dc && actor) {
                        actor->ActivatedReference(this, a_object, a_count, true);
                    }
                    result = g_activated31df3dc ? ActivateResult::kActivated : ActivateResult::kRefused;
                }
                if (extraList.TestFlags172810(ExtraFlags::Flag::kBlockActivate) &&
                    (a_activator != g_actor31df300 || static_cast<Actor*>(a_activator)->currentProcess->GetOccupiedFurniture().handle != handle.handle)) {
                    result = ActivateResult::kRefused;
                }
            }

            if (result == ActivateResult::kNone) {
                if (!data.objectReference->HasFlag20() && a_activator && a_activator != g_actor31df300 && !Function2f1b80(a_activator)) {
                    result = ActivateResult::kRefused;
                } else {
                    extraList.Function1719a0(this, a_activator);
                    extraList.RemoveUnderLock(ExtraDataType::kUnk78);
                    switch (data.objectReference->formType) {
                    case FormType::Static:
                    case FormType::StaticCollection:
                    case FormType::MovableStatic:
                    case FormType::IdleMarker:
                        result = ActivateResult::kRefused;
                        break;
                    case FormType::Door:
                        if (GetTeleportData() && a_activator == g_player3230778 && extraList.GetOpenCloseActivateRef().handle != 0) {
                            result = ActivateResult::kRefused;
                        }
                        break;
                    default:
                        break;
                    }

                    if (result == ActivateResult::kNone) {
                        if (!a_activator || a_activator != g_actor31df300 || !IsFurniture()) {
                            InitChildActivates(a_activator);
                        }
                        if (data.objectReference->Activate(this, a_activator, a_unk1, a_object, a_count)) {
                            if (a_activator && a_activator->AsActor()) {
                                a_activator->AsActor()->ActivatedReference(this, a_object, a_count, false);
                                if (a_activator != g_actor31df300) {
                                    g_player3230778->Function74ad20(a_activator);
                                }
                            }
                            g_activated31df3dc = true;
                            result = ActivateResult::kActivated;
                        }
                    }
                }
            }
        } else {
            result = ActivateResult::kRefused;
        }
    }

    const bool activated = result == ActivateResult::kActivated;
    if (activated) {
        if (a_activator && a_activator->AsActor()) {
            a_activator->AsActor()->DispelAlteredStates(kNoException);
        }
        const Event_2fa750 event(a_activator ? a_activator->AsActor() : nullptr, this);
        GetEventSource2fb8f0()->SendEvent(&event);
    }
    return activated;
}
