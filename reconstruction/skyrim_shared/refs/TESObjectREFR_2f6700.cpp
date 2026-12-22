// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f6700 TESObjectREFR::Function2f6700
// CI hash: 0x2f6700 ?Function2f6700@TESObjectREFR@@QEAAXPEBDAEAUBSSoundHandle@@PEAVBGSSoundDescriptorForm@@@Z
// Adapted bodies: none
#include "TESObjectREFR_2f6700.h"

// Builds a sound from a named file and plays it on the reference's 3D.
void TESObjectREFR::Function2f6700(const char* name, BSSoundHandle& handle, BGSSoundDescriptorForm* descriptor)
{
    if (name) {
        if (!descriptor) {
            descriptor = static_cast<BGSSoundDescriptorForm*>(BGSDefaultObjectManager::GetDefaultObject(0x93));
        }
        PathBuffer path;
        path.result = FormatSoundPath(path.text, sizeof(path.text), name, kSoundPathFormat);
        BSResource::ID id;
        id.GenerateFromPath(path.result);
        BSAudioManager::GetSingleton()->BuildSoundDataFromFile(handle, id, 0x91, 0x80, name);
        handle.SetFlags(0x40);
        handle.SetSoundDescriptor(descriptor);
        handle.SetObjectToFollow(Get3D2());
        handle.Play();
    }
}
