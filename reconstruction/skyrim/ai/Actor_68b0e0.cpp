// Source exposure: mixed (community headers; CrashLogger PDB names; names from the public Fallout 4 sibling through merged units; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68b0e0 Actor::PickUpObject
// CI hash: 0x68b0e0 ?PickUpObject@Actor@@UEAAXPEAVTESObjectREFR@@H_N1@Z
// Adapted bodies: none
// PassesPickUpFlag, Retarget, a_type, a_flag, a_actors, a_from, a_to, a_handle: GUESS(low)
// base, baseType, handles, actor, target, owner, destroy, pickedUp, changes, score, entry, weapon, total: GUESS(low)
#include "Actor_68b0e0.h"

namespace
{
    // The first option of a pick-up as it applies to a kind of object: ammunition never has it.
    inline bool PassesPickUpFlag(FormType a_type, bool a_flag)
    {
        switch (a_type) {
        case FormType::Weapon:
            return a_flag;
        case FormType::Ammo:
            return false;
        default:
            return a_flag;
        }
    }

    // Lets the actors that are after one reference go for another actor.
    inline void Retarget(ActorHandleScrapList& a_actors, const ObjectRefHandle& a_from, Actor* a_to)
    {
        a_actors.ForEach([&](const ActorHandle& a_handle) {
            const ActorPointer18ff80 actor(a_handle);
            if (actor) {
                Actor* target = nullptr;
                if (actor->GetTargetHandle().handle == a_from.handle) {
                    target = a_to;
                }
                actor->SetTarget(target);
            }
        });
    }
}

// Moves a placed object into the actor's inventory: the actors that were after the object go for this actor instead,
// taking it from an owner raises an alarm, ammunition of the kind in use is added to the quiver, and outside of combat
// a weapon may lead to a better one being equipped. The placed object is removed from the world at the end.
void Actor::PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3, bool a_playSound)
{
    if (currentProcess && currentProcess->IsHigh() && !IsFighting()) {
        currentProcess->SetPickUpHeight6f4580(a_object->data.location.z - data.location.z);
        currentProcess->FindSpecialIdletoPlay(*this, kActionActivate, a_object->GetObjectReference(), a_object);
    }

    a_object->RemoveChange(0);

    TESBoundObject* const base = a_object->GetObjectReference();
    const FormType        baseType = base ? base->GetFormType() : FormType::None;

    ActorHandleScrapList handles;
    g_processLists219e570->GetActorTargetinganObject(a_object->formID, this, handles);

    if (a_playSound) {
        PlayPickUpSound(base, true, false);
    }

    Retarget(handles, MakeHandle(a_object), this);

    if (!a_object->IsAnOwner(this, true, false) && currentProcess && currentProcess->IsHigh()) {
        StealAlarm(a_object, base, a_count, 0, a_object->GetOwner(), true);
        if (!IsInCombat() || this == g_player3230778) {
            // BUG: original takes the new owner from the object that was picked up, not from the actor.
            TESForm* owner = a_object->extraList.GetLeveledNPC();
            if (!owner) {
                owner = a_object->GetObjectReference();
            }
            a_object->extraList.SetOwnerForm(owner);
        } else {
            a_object->extraList.RemoveOwnership();
        }
    } else {
        a_object->extraList.RemoveOwnership();
    }

    a_arg3 = PassesPickUpFlag(a_object->GetObjectReference()->GetFormType(), a_arg3);

    bool destroy = false;
    if ((a_object->formFlags & kMasterFile) == 0 && !a_object->GetFile(-1) && !a_object->IsPersistent()) {
        if (!a_object->HasAction(kBlockingAction) && !a_object->AsProjectile()) {
            Function2e7b60(a_object, a_count, false, false);
            destroy = true;
        } else {
            Function2e7b60(a_object, a_count, false, false);
        }
    } else {
        Function2e7b60(a_object, a_count, a_arg3, false);
    }

    const TESBoundObject* const pickedUp = a_object->GetObjectReference();
    if (pickedUp == GetCurrentAmmo()) {
        const std::int32_t total = currentProcess->GetCurrentAmmoEntry()->GetCountDelta() + a_count;
        currentProcess->GetCurrentAmmoEntry()->SetCountDelta(total);
        AdjustArrowsInQuiver(GetBiped2(), nullptr);
    }

    if (!IsInCombat() && baseType == FormType::Weapon) {
        InventoryChanges* const changes = extraList.GetInventoryChanges();
        float                   score = 0.0f;
        if (changes) {
            InventoryEntryData* const entry = changes->FindBestEntry235ab0(data.objectReference, score, kWeaponKind, kAnyKind, false);
            if (entry) {
                const TESObjectWEAP* const weapon = entry->GetWeapon();
                if (!weapon->IsPlayerOnly() && race->QCanUseWeaponType(weapon->animationType)) {
                    g_actorEquipManager31a42f8->EquipEntry(this, entry, 1, nullptr);
                }
                delete entry;
            }
        }
    }

    a_object->SetDelete(true);
    if (TaskQueueInterface::IsTaskPoolRequired()) {
        g_taskQueue3242650->Function667ff0(a_object, destroy);
    } else {
        a_object->Get3D2()->Function104cd50(true, true, false);
        if (destroy) {
            a_object->DetachHavok();
            a_object->Function17fcd0(nullptr, true);
            if (a_object->parentCell) {
                a_object->parentCell->Function2bfe20(a_object);
            }
            g_garbageCollector219e5d0->Add(a_object, true);
        } else {
            a_object->Function2f38a0();
        }
    }

    if (combatController) {
        combatController->Function561c00(true);
    }
}
