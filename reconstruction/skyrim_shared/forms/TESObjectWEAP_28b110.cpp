// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; declarations/BaseFormComponent.h).
// Code origin: original, from the pinned image listing; class layouts from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x28b110 TESObjectWEAP::InitItemImpl
// CI hash: 0x28b110 ?InitItemImpl@TESObjectWEAP@@UEAAXXZ
// Adapted bodies: none.
#include "TESObjectWEAP_28b110.h"

// 0x28b110 TESObjectWEAP::InitItemImpl
// Resolves the form ids of the record; a weapon made from a template takes the template's components.
void TESObjectWEAP::InitItemImpl()
{
    if (HasInitializedFlag()) {
        return;
    }
    InitEnchantableForm(this, this);
    if (templateWeapon) {
        ResolveFormPointer(templateWeapon);
    }
    if (templateWeapon) {
        if (!templateWeapon->HasInitializedFlag()) {
            templateWeapon->InitItemImpl();
        }
        if (templateWeapon) {
            TESModelTextureSwap::CopyComponent(static_cast<TESModelTextureSwap*>(templateWeapon));
            TESIcon::CopyComponent(static_cast<TESIcon*>(templateWeapon));
            TESWeightForm::CopyComponent(static_cast<TESWeightForm*>(templateWeapon));
            TESAttackDamageForm::CopyComponent(static_cast<TESAttackDamageForm*>(templateWeapon));
            BGSDestructibleObjectForm::CopyComponent(static_cast<BGSDestructibleObjectForm*>(templateWeapon));
            BGSEquipType::CopyComponent(static_cast<BGSEquipType*>(templateWeapon));
            BGSMessageIcon::CopyComponent(static_cast<BGSMessageIcon*>(templateWeapon));
            BGSPickupPutdownSounds::CopyComponent(static_cast<BGSPickupPutdownSounds*>(templateWeapon));
            BGSBlockBashData::CopyComponent(static_cast<BGSBlockBashData*>(templateWeapon));
            BGSKeywordForm::CopyComponent(static_cast<BGSKeywordForm*>(templateWeapon));
            TESDescription::CopyComponent(static_cast<TESDescription*>(templateWeapon));
            CopyFromTemplateWeapon(templateWeapon);
        }
    } else {
        InitDestructibleForm(this, this);
        TESModelTextureSwap::Function1ed110(this);
        BGSPickupPutdownSounds::Function1db770(this);
        BGSEquipType::ResolveEquipSlot1d7240(this);
        BGSBlockBashData::Function1d2270(this);
        BGSKeywordForm::Function1d89d0(this);
        ResolveEffectShader();
        ResolveFormPointer(criticalData.effect);
        ResolveSound(attackSound);
        ResolveSound(attackSound2D);
        ResolveSound(attackLoopSound);
        ResolveSound(attackFailSound);
        ResolveSound(idleSound);
        ResolveSound(equipSound);
        ResolveSound(unequipSound);
        ResolveFormPointer(impactDataSet);
        ResolveFormPointer(firstPersonModelObject);
        if (weaponData.speed <= 0.0f) {
            weaponData.speed = 1.0f;
        }
        if (weaponData.animationAttackMult <= 0.0f) {
            weaponData.animationAttackMult = 1.0f;
        }
        if (weaponData.reach <= 0.0f) {
            weaponData.reach = 1.0f;
        }
        if (gWeaponFlagSetting) {
            weaponData.flags2 |= 2;
        }
    }
    SetInitialized(this, true);
}
