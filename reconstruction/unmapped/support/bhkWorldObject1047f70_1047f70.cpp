// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names, names of the 2013 linker map and sibling declarations through the included headers; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1047f70 bhkWorldObject1047f70::SetSceneObject
// Adapted bodies: none
// object, key, lock: GUESS(low)
#include "bhkWorldObject1047f70_1047f70.h"

// The same steps as SetProperty10481e0, on the object behind the wrapper.
void bhkWorldObject1047f70::SetSceneObject(NiAVObject* a_sceneObject, std::uint32_t a_key)
{
    hkpWorldObject10481e0* object = GetWorldObject();
    const std::uint32_t    key = a_key ? a_key : kDefaultPropertyKey;
    if (object && object->hasProperty(key)) {
        WorldLock lock(object->GetEngineWorld(), WorldLockMode::kWrite);
        object->removeProperty(key);
    }
    if (a_sceneObject && object) {
        WorldLock lock(object->GetEngineWorld(), WorldLockMode::kWrite);
        object->AddProperty(key, hkpPropertyValue(reinterpret_cast<std::uint64_t>(a_sceneObject)));
    }
}
