// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x992170 BGSSoundDescriptorForm::PlayMenuSound
// CI hash: 0x992170 ?PlayMenuSound@BGSSoundDescriptorForm@@QEAAXXZ
// Adapted bodies: none
#include "BGSSoundDescriptorForm_992170.h"

void BGSSoundDescriptorForm::PlayMenuSound()
{
    if (!this) {
        return;
    }
    BSSoundHandle sound;
    BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(
        sound,
        *reinterpret_cast<const BSISoundDescriptor*>(reinterpret_cast<const char*>(this) + 0x20),
        0x10);
    TESForm* defaultObject = BGSDefaultObjectManager::GetDefaultObject(0x97);
    const void* outputModel = nullptr;
    if (defaultObject != nullptr) {
        outputModel = reinterpret_cast<const void*>(reinterpret_cast<const char*>(defaultObject) + 0x20);
    }
    sound.SetOutputModel(outputModel);
    sound.Play();
}
