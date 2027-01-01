// Source exposure: mixed (community headers and sibling sources through the shared array and pointer; the pinned image listing).
// Code origin: scene graph walk from NiAVObject_1061340.cpp with a distinct visitor and result type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode: EXE_RTTI
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiTArray_150ed00.h
// AsNode, children, _data, _capacity, _freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WalkResult1068b20, kContinue, kStop, NiAVObject::Visit1068b20, SceneVisitor1068b20, SceneVisitor1068b20::operator(), kSkipChildren, unk00, unk28, unk38, unk104, flags108, unkF4: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, NiTransform::rotate, NiObjectNET::name, NiObjectNET::controllers, NiObjectNET::extra, NiAVObject::parent, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::userData, NiAVObject::fadeAmount, NiTransform, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject: EXE_RTTI
// GetCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetTotalMass4058f0: GUESS(low); sums rigid body masses in a subtree
// WalkResult107a2a0, SceneVisitor107a2a0, NiAVObject::Visit107a2a0: GUESS(low); depth-first walk
// WalkResult109dfb0, SceneVisitor109dfb0, NiAVObject::Visit109dfb0: GUESS(low); depth-first walk
// WalkResult10aaf10, SceneVisitor10aaf10, NiAVObject::Visit10aaf10: GUESS(low); depth-first walk
// WalkResult1517860, SceneVisitor1517860, NiAVObject::Visit1517860: GUESS(low); depth-first walk
// WalkResult2f77f0, SceneVisitor2f77f0, NiAVObject::Visit2f77f0: GUESS(low); depth-first walk
// WalkResult403e60, SceneVisitor403e60, NiAVObject::Visit403e60: GUESS(low); depth-first walk
// WalkResult6b8b20, SceneVisitor6b8b20, NiAVObject::Visit6b8b20: GUESS(low); depth-first walk
// WalkResult804630, SceneVisitor804630, NiAVObject::Visit804630: GUESS(low); depth-first walk
// WalkResultbd6ce0, SceneVisitorbd6ce0, NiAVObject::Visitbd6ce0: GUESS(low); depth-first walk
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiBound.h"
#include "NiObject_201d80.h"
#include "NiPointer.h"
#include "NiTArray_150ed00.h"

class bhkCollisionObject;
enum class WalkResult107a2a0 : std::uint32_t;
struct SceneVisitor107a2a0;
enum class WalkResult109dfb0 : std::uint32_t;
struct SceneVisitor109dfb0;
enum class WalkResult10aaf10 : std::uint32_t;
struct SceneVisitor10aaf10;
enum class WalkResult1517860 : std::uint32_t;
struct SceneVisitor1517860;
enum class WalkResult2f77f0 : std::uint32_t;
struct SceneVisitor2f77f0;
enum class WalkResult403e60 : std::uint32_t;
struct SceneVisitor403e60;
enum class WalkResult6b8b20 : std::uint32_t;
struct SceneVisitor6b8b20;
enum class WalkResult804630 : std::uint32_t;
struct SceneVisitor804630;
enum class WalkResultbd6ce0 : std::uint32_t;
struct SceneVisitorbd6ce0;

enum class WalkResult1068b20 : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
    kSkipChildren = 2
};

class NiAVObject;

// Per-object callback of a scene graph walk.
struct SceneVisitor1068b20
{
    WalkResult1068b20 operator()(NiAVObject* object);

    void* unk00;
};

class NiAVObject : public NiObject
{
public:
    // Walks a scene graph depth first, letting the visitor stop the walk or skip the children of an object.
    static WalkResult1068b20 Visit1068b20(NiAVObject* object, SceneVisitor1068b20& visitor);

    static WalkResult107a2a0 Visit107a2a0(NiAVObject* object, SceneVisitor107a2a0& visitor);
    static WalkResult109dfb0 Visit109dfb0(NiAVObject* object, SceneVisitor109dfb0& visitor);
    static WalkResult10aaf10 Visit10aaf10(NiAVObject* object, SceneVisitor10aaf10& visitor);
    static WalkResult1517860 Visit1517860(NiAVObject* object, SceneVisitor1517860& visitor);
    static WalkResult2f77f0 Visit2f77f0(NiAVObject* object, SceneVisitor2f77f0& visitor);
    static WalkResult403e60 Visit403e60(NiAVObject* object, SceneVisitor403e60& visitor);
    static WalkResult6b8b20 Visit6b8b20(NiAVObject* object, SceneVisitor6b8b20& visitor);
    static WalkResult804630 Visit804630(NiAVObject* object, SceneVisitor804630& visitor);
    static WalkResultbd6ce0 Visitbd6ce0(NiAVObject* object, SceneVisitorbd6ce0& visitor);

    bhkCollisionObject* GetCollisionObject();
    static float GetTotalMass4058f0(NiAVObject* object);

    // The NiObjectNET fields occupy the prefix between NiObject and the parent pointer.
    // 10
    void* name;
    // 18
    void* controllers;
    // 20
    void* extra;
    // 28
    std::uint8_t unk28[0x8];
    // 30
    NiNode* parent;
    // 38
    std::uint8_t unk38[0x8];
    // 40
    void* collisionObject;
    // 48
    NiTransform local;
    // 7C
    NiTransform world;
    // B0
    NiTransform previousWorld;
    // E4
    NiBound worldBound;
    // F4
    float unkF4;
    // F8
    void* userData;
    // 100
    float fadeAmount;
    // 104
    std::uint32_t unk104;
    // 108
    std::uint64_t flags108;
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");
