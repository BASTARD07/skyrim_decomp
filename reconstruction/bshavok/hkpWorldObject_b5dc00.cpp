// Source exposure: mixed (sibling decompilation and structures, community declarations, CrashLogger PDB names and pinned image listing).
// Code origin: adapted from the FNV sibling decompilation's hkpWorldObject constructor helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb5dc00 hkpWorldObject::hkpWorldObject
// hkpWorldObject_ctor (adapted body and finishLinkedCollidable helper): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Adapted bodies: finishLinkedCollidable, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:170 (CC0-1.0)
// Adapted bodies: hkpWorldObject::hkpWorldObject, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:191 (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/FinishingFlag.h:3
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:170 (finishLinkedCollidable)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:191
#include "hkpWorldObject_b5dc00.h"

// Finish deserialization of the bounds and reset the runtime collision entries.

static inline void finishLinkedCollidable(hkpLinkedCollidable& collidable, FinishingFlag flag)
{
    if (flag.m_bFinishing) {
        BoundingVolumeData& bounds = collidable.m_boundingVolumeData;
        bounds.m_uiNumChildShapeAabbs = 0;
        bounds.m_uiCapacityChildShapeAabbs = 0;
        bounds.m_pChildShapeAabbs = 0;
        bounds.m_pChildShapeKeys = 0;
        bounds.invalidate();
        collidable.m_broadPhaseHandle.SetOwnerPointer(&collidable);
    }
    collidable.m_collisionEntries.m_data = 0;
    collidable.m_collisionEntries.m_iElementCount = 0;
    collidable.m_collisionEntries.m_iCapacityState = 0x80000000;
}

// Constructs the world object, initializes the collidable, thread check and name, and stores the owner offset.
hkpWorldObject::hkpWorldObject(FinishingFlag flag)
{
    hkpLinkedCollidable* collidable = &m_kCollidable;
    finishLinkedCollidable(*collidable, flag);
    m_multiThreadCheck.m_threadId = 0xfffffff1;
    m_multiThreadCheck.m_markCount = 0x8000;
    m_name.Finish(flag);
    if (flag.m_bFinishing) {
        collidable->SetOwnerPointer(this);
    }
}
