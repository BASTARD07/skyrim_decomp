// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x524080 WaterRenderer::SetUnderwaterSound
// Adapted bodies: none
#include "WaterRenderer_524080.h"

// Starts the sound and the reverb of being under water, or ends them, and fades the sound categories that are not heard there.
void WaterRenderer::SetUnderwaterSound(bool a_underwater)
{
    const AutoMemContext context(kWaterContext);
    if (a_underwater) {
        BGSSoundDescriptorForm* const sound = static_cast<BGSSoundDescriptorForm*>(GetDefaultObject(kUnderwaterSound));
        if (sound) {
            if (!g_underwaterSound20b36e0.IsValid()) {
                BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(g_underwaterSound20b36e0, *sound, kBuildFlags);
            }
            g_underwaterSound20b36e0.Play();
        }
        SetReverb(GetDefaultObject(kUnderwaterReverb));
    } else {
        g_underwaterSound20b36e0.Stop();
        ResetReverb();
    }
    BSTArray<BGSSoundCategory*>& categories = g_dataHandler219ded8->formArrays[TESDataHandler::kSoundCategoryFormType];
    for (auto item = categories.begin(); item != categories.end(); ++item) {
        BGSSoundCategory* const category = *item;
        if (category && (category->flags & BGSSoundCategory::kMutedUnderwater) != 0) {
            SoundCategoryHandle handle(category);
            if (a_underwater) {
                handle.FadeOut(kCategoryFadeTime);
            } else {
                handle.FadeIn(kCategoryFadeTime);
            }
        }
    }
}
