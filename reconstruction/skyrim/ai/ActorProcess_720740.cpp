// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community declarations and merged units of this project through the header).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kEquipContext, kPreloadPriority, kPrecacheFlags, kPrecacheFlags2D, PrecacheSound, isPlayerProcess, changed, wasTwoHanded, result, previous, current, weapon, preload, models, a_sound: GUESS(low)
// 0x720740 ActorProcess::SetEquippedHandItem
// CI hash: 0x720740 ?SetEquippedHandItem@ActorProcess@@QEAA_NPEAVInventoryEntryData@@_NPEAVNiAVObject@@@Z
// Adapted bodies: the choice of the hand follows the merged skyrim/ai/ActorProcess_720ba0.cpp, the look-up of the weapon node the merged skyrim/ai/ActorProcess_721370.cpp
#include "ActorProcess_720740.h"

namespace
{
    constexpr std::uint32_t kEquipContext = 0x71;  // the allocation context, its meaning is not known
    constexpr std::uint32_t kPreloadPriority = 5;
    constexpr std::uint32_t kPrecacheFlags = 0x11;
    constexpr std::uint32_t kPrecacheFlags2D = 0x12;

    // Loads a sound ahead of time, if there is one.
    inline void PrecacheSound(BGSSoundDescriptorForm* a_sound, std::uint32_t a_flags)
    {
        if (a_sound) {
            BSAudioManager::GetSingleton()->PrecacheDescriptor(a_sound, a_flags);
        }
    }
}

// Puts an item in one hand, loads what a weapon needs ahead of time and looks up the weapon node.
bool ActorProcess::SetEquippedHandItem(InventoryEntryData* a_entry, bool a_inLeftHand, NiAVObject* a_root)
{
    bool       result = false;
    const bool isPlayerProcess = g_player3230778 && g_player3230778->currentProcess == this;
    if (middleHigh) {
        AutoMemContext context(kEquipContext);
        bool           changed = false;
        bool           wasTwoHanded = false;
        TESObjectWEAP* weapon = nullptr;
        if (!a_inLeftHand) {
            InventoryEntryData* previous = middleHigh->rightHand;
            if (previous != a_entry) {
                changed = true;
                wasTwoHanded = previous && previous->object && previous->object->formType == FormType::Weapon &&
                               static_cast<TESObjectWEAP*>(previous->object)->IsTwoHanded();
                delete previous;
                middleHigh->rightHand = a_entry;
                InventoryEntryData* current = middleHigh->rightHand;
                weapon = current ? static_cast<TESObjectWEAP*>(current->object) : nullptr;
                if (isPlayerProcess) {
                    a_entry->GetDamageAndValue(&g_rightHandDamage3257cec, &g_rightHandValue3257cf8);
                }
            }
        } else {
            InventoryEntryData* previous = middleHigh->leftHand;
            if (previous != a_entry) {
                changed = true;
                delete previous;
                middleHigh->leftHand = a_entry;
                InventoryEntryData* current = middleHigh->leftHand;
                weapon = current ? static_cast<TESObjectWEAP*>(current->object) : nullptr;
                if (isPlayerProcess) {
                    a_entry->GetDamageAndValue(&g_leftHandDamage3257ce8, &g_leftHandValue3257cf4);
                }
            }
        }

        if (changed) {
            NotifyHandItemChange(a_inLeftHand);
            // A weapon for both hands has left the other hand too.
            if (wasTwoHanded) {
                NotifyHandItemChange(!a_inLeftHand);
            }

            middleHigh->weaponBone = nullptr;
            if (middleHigh) {
                middleHigh->unk317 = false;
                middleHigh->unk318 = false;
            }
            g_garbageCollector219e5d0->AddQueuedFile(middleHigh->bodyPartPreload);
            g_garbageCollector219e5d0->AddCloneReserver(middleHigh->unk278);

            // NOTE: original; the item is taken for a weapon without a test of its type
            if (weapon) {
                PrecacheSound(weapon->attackSound, kPrecacheFlags);
                PrecacheSound(weapon->attackSound2D, kPrecacheFlags2D);
                PrecacheSound(weapon->attackFailSound, kPrecacheFlags);

                QueuedFile* preload = new QueuedFile(kPreloadPriority, nullptr);
                middleHigh->bodyPartPreload = preload;
                BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> models(kPreloadPriority, preload);
                weapon->QueueModelsImpl(models, kPreloadPriority, preload);
            } else {
                middleHigh->bodyPartPreload.reset();
            }
            middleHigh->unk278.reset();
        }

        if (!a_root) {
            middleHigh->unk148 = nullptr;
            middleHigh->weaponBone = nullptr;
            if (isPlayerProcess) {
                g_playerWeaponNode32441b8 = nullptr;
            }
        } else if (middleHigh) {
            SetWeaponNode(NiAVObject::LookupBoneNodeByName(a_root, FixedStrings::GetSingleton()->weapon, true));
            // guess: the node is taken for a fade node because the scabbard look-up belongs to that class
            static_cast<BSFadeNode*>(middleHigh->unk148)->FindScabbardNode();
        }
        result = true;
    }
    return result;
}
