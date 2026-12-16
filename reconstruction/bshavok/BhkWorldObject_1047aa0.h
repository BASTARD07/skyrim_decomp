// Source exposure: mixed (pinned image listing and RTTI, CrashLogger name, FNV sibling and community declarations).
// Code origin: original constructor using the existing reference-object view and community members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldObject: EXE_RTTI
// BhkWorldObject: GUESS(low) STANDIN; capitalized spelling of bhkWorldObject for the unit
// bhkSerializable, bhkSerializable::serializable, bhkWorldObject::world, bhkWorldObject::~bhkWorldObject, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unlock1082510: GUESS(low) STANDIN; existing reference object view
// bhkSimpleShapePhantom (rejected owner hint): CRASHLOGGER_PDB(59818@2026.10.24)
// sInstanceCount: GUESS(medium)
#pragma once

#include <cstdint>
#include <cstddef>
#include "Unlock1082510.h"
class hkpWorld;
class bhkSerializable : public Unlock1082510
{
public:
    // Clear the link when constructing the serializable base.
    bhkSerializable() : serializable(nullptr) {}
    bhkSerializable* serializable;
};
class BhkWorldObject : public bhkSerializable
{
public:
    BhkWorldObject();  // compared: 0x1047aa0
    ~BhkWorldObject() override;
    hkpWorld* world;
    static int sInstanceCount;
};
static_assert(sizeof(bhkSerializable) == 0x20, "serializable size");
static_assert(sizeof(BhkWorldObject) == 0x28, "world object size");
