// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names, names of the 2013 linker map and sibling declarations through the included headers; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldObject1047f70, bhkWorldObject1047f70::SetSceneObject, GetWorldObject, a_sceneObject, a_key: GUESS(low) STANDIN; several merged callers declare the function on views of their own as Function1047f70
// bhkWorldObject, referencedObject: from bshavok/bhkRigidBody.h, labelled there
// hkpWorldObject10481e0, kDefaultPropertyKey: from FreeFunction_10481e0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/bhkRigidBody.h"
#include "FreeFunction_10481e0.h"

// The engine's wrapper of a Havok world object, with the function the merged header lacks.
class bhkWorldObject1047f70 : public bhkWorldObject
{
public:
    // Removes the property under a_key from the Havok object, if there is one, and stores a_sceneObject under that key unless it is null.
    void SetSceneObject(NiAVObject* a_sceneObject, std::uint32_t a_key);  // compared: 0x1047f70

    // The Havok object behind the wrapper; it is a world object for this kind of wrapper.
    hkpWorldObject10481e0* GetWorldObject() const { return static_cast<hkpWorldObject10481e0*>(referencedObject); }
};
