// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// BGSPickupPutdownSounds, BGSPickupPutdownSounds::~BGSPickupPutdownSounds, BGSPickupPutdownSounds::InitializeDataComponent, BGSPickupPutdownSounds::ClearDataComponent, BGSPickupPutdownSounds::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pickupSound, putdownSound: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPickupPutdownSounds::Function1db770: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

class TESForm;
class TESFile;
class BGSSoundDescriptorForm;

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    virtual ~BGSPickupPutdownSounds() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    void Function1db770(TESForm* a_form);  // compared: 0x1db770

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");
static_assert(offsetof(BGSPickupPutdownSounds, pickupSound) == 0x8, "pickupSound offset");
static_assert(offsetof(BGSPickupPutdownSounds, putdownSound) == 0x10, "putdownSound offset");
