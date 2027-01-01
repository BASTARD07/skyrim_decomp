// Source exposure: mixed (community headers and sibling sources through the shared array and pointer; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, bhkCollisionObject, bhkRigidBody, hkpRigidBody, hkpMotion: EXE_RTTI
// bhkCollisionObject::GetRigidBody, hkpMotion::GetMass: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiTArray_150ed00.h
// AsNode, GetCollisionObject, children, _data, _capacity, _freeIdx, referencedObject, motion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetTotalMass4058f0, unk00: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, NiTransform::rotate, NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiAVObject::parent, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::userData, NiAVObject::fadeAmount, NiTransform, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiAVObject_1068b20.h"

class hkpMotion
{
public:
    float GetMass();
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x150];
    // 150
    hkpMotion motion;
};
static_assert(0x150 == offsetof(hkpRigidBody, motion), "motion sits at 0x150");

class bhkRigidBody : public NiObject
{
public:
    // 10
    hkpRigidBody* referencedObject;
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};
