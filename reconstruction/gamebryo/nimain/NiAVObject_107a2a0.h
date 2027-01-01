// Source exposure: mixed (community headers and sibling sources through the shared array and pointer; the pinned image listing).
// Code origin: scene graph walk from NiAVObject_1061340.cpp with a distinct visitor and result type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode: EXE_RTTI
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiTArray_150ed00.h
// AsNode, children, _data, _capacity, _freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WalkResult107a2a0, kContinue, kStop, NiAVObject::Visit107a2a0, SceneVisitor107a2a0, SceneVisitor107a2a0::operator(), kSkipChildren, unk00: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, NiTransform::rotate, NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiAVObject::parent, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::userData, NiAVObject::fadeAmount, NiTransform, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiAVObject_1068b20.h"

enum class WalkResult107a2a0 : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
    kSkipChildren = 2
};

// Per-object callback of a scene graph walk.
struct SceneVisitor107a2a0
{
    WalkResult107a2a0 operator()(NiAVObject* object);

    void* unk00;
};
