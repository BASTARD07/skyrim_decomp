// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcd5410 BSXAudio2GameSound::Functioncd5410
// Adapted bodies: none
#include "BSXAudio2GameSound_cd5410.h"

// Computes the sound's effective attenuation from its volume and the output model's checks.
float BSXAudio2GameSound::Functioncd5410()
{
    int attenuation = -10000;
    if (!TestBit(flags, 10)) {
        float scaled = BSAudioManager::Functioncca610()->masterVolume * volume;
        if (category) {
            scaled *= category->Unk_02();
        }
        if (scaled < 1.1920929e-07f) {
            scaled = 1.1920929e-07f;
        }
        if (scaled > 1.0f) {
            scaled = 1.0f;
        }
        attenuation = static_cast<std::int16_t>(log10f(scaled) * 2000.0f);
        attenuation -= unk6C;
        attenuation -= systemAttenuation;
        attenuation -= staticAttenuation;

        bool attenuates = (soundType & 1u) != 0;
        if (outputModel) {
            attenuates = outputModel->Unk_04() && outputModel->Unk_01();
        }
        if (!attenuates) {
            attenuates = ((soundType >> 2) & 1u) != 0;
            if (outputModel) {
                attenuates = outputModel->Unk_04() && outputModel->Unk_02();
            }
        }
        if (attenuates) {
            attenuation -= unk6A;
        }

        if (attenuation > 0) {
            attenuation = 0;
        } else if (attenuation < -10000) {
            attenuation = -10000;
        }
    }
    return powf(10.0f, static_cast<float>(static_cast<std::int16_t>(attenuation)) * 0.0005f);
}
