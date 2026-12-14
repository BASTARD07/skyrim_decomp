// Source exposure: mixed (community declarations and the pinned image).
// Code origin: original reconstruction using the declarations labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, EffectSetting::InitItemImpl, TESFullName, BGSMenuDisplayObject, BGSKeywordForm, TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::InitItemImpl, TESCondition::InitItem, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); RemoveElements is filed under BSTArray
// kHealth, kDualValueModifier, kBoundWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// testBit, setFlag, resolve, resolveSounds, kInitializedBit, kPrimaryAVBit, kBarrierType, kBarrierFlag, kBoundWeaponFlag, kMaxActorValue: GUESS(low)
// Adapted bodies: none
// Cookbook: 0x14a630 16, 77
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14a630 EffectSetting::InitItemImpl
#include "EffectSetting_14a630.h"

constexpr std::uint32_t kInitializedBit = 3;
constexpr std::uint32_t kPrimaryAVBit = 1;
constexpr std::uint32_t kBarrierType = 0x200000;
constexpr std::uint32_t kBarrierFlag = 0x2000000;
constexpr std::uint32_t kBoundWeaponFlag = 0x40000;
constexpr std::uint32_t kMaxActorValue = 164;
constexpr std::uint32_t kHealth = 24;
constexpr std::uint32_t kDualValueModifier = 5;
constexpr std::uint32_t kBoundWeapon = 17;

// Resolve file-local references and validate actor values before initialising conditions.
void EffectSetting::InitItemImpl()
{
    const auto testBit = [](std::uint32_t a_word, std::uint32_t a_bit) {
        return ((a_word >> a_bit) & 1) != 0;
    };
    const auto setFlag = [](std::uint32_t& a_flags, std::uint32_t a_mask, bool a_value) {
        a_flags = a_value ? a_flags | a_mask : a_flags & ~a_mask;
    };

    if (!testBit(formFlags, kInitializedBit)) {
        BGSMenuDisplayObject::InitComponent(this);
        BGSKeywordForm::InitComponent(this);

        FormID formID = data.associatedForm.id;
        if (formID != 0) {
            TESForm_AddCompileIndex(formID, TESForm_GetFile(this, -1));
            data.associatedForm.value = TESForm_LookupByID(formID);
        }

        // Apply the owning file's index before checking the referenced form's type.
        const auto resolve = [this, &formID](auto& a_ref) {
            formID = a_ref.id;
            if (formID != 0) {
                TESForm_AddCompileIndex(formID, TESForm_GetFile(this, -1));
                a_ref.value = dynamic_cast<decltype(a_ref.value)>(TESForm_LookupByID(formID));
            }
        };
        resolve(data.light);
        resolve(data.effectShader);
        resolve(data.enchantShader);
        resolve(data.projectileBase);

        const BGSProjectile* projectile = data.projectileBase.value;
        const bool barrier = projectile && (projectile->flagsAndTypes & kBarrierType) != 0;
        setFlag(data.flags, kBarrierFlag, barrier);

        resolve(data.explosion);
        resolve(data.castingArt);
        resolve(data.hitEffectArt);
        resolve(data.enchantEffectArt);

        // Only a failed lookup removes a pair. A zero ID leaves its slot in place.
        const auto resolveSounds = [this, &formID](SoundArray& sounds) {
            std::uint32_t count = sounds.length;
            for (std::uint32_t i = 0; i < count; ++i) {
                auto& sound = sounds.items[i].sound;
                formID = sound.id;
                if (formID != 0) {
                    TESForm_AddCompileIndex(formID, TESForm_GetFile(this, -1));
                    sound.value = BGSSoundDescriptorForm::Function559a10(formID);
                    // Refresh the count after every lookup, even when the pair is kept.
                    count = sounds.length;
                    if (!sound.value) {
                        auto* pairs = sounds.items;
                        if (count == 1) {
                            if (pairs) {
                                sounds.length = 0;
                                count = 0;
                            }
                        } else {
                            sounds.RemoveElements(pairs, i, i + 1, count - i - 1, sizeof(SoundPair));
                            --sounds.length;
                            count = sounds.length;
                        }
                        --i;
                    }
                }
            }
        };
        resolveSounds(effectSounds);

        resolve(data.impactDataSet);
        resolve(data.dualCastData);
        resolve(data.hitVisuals);
        resolve(data.enchantVisuals);
        resolve(data.equipAbility);
        resolve(data.perk);
        resolve(data.imageSpaceMod);

        if (testBit(g_effectArchetypeInfo[data.archetype].flags, kPrimaryAVBit) &&
            data.primaryAV > kMaxActorValue) {
            data.primaryAV = kHealth;
        }
        if (data.archetype == kDualValueModifier && data.secondaryAV > kMaxActorValue) {
            data.secondaryAV = kHealth;
        }
        setFlag(data.flags, kBoundWeaponFlag, data.archetype == kBoundWeapon);
        conditions.InitItem(this);
        SetInitialized(this, true);
    }
}
