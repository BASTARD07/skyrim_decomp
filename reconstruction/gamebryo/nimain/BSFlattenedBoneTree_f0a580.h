// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:581
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:810
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_4_f4.cpp:446
// Adapted bodies: BSVisit::TraverseScenegraphAVObjects follows the first two cited sibling bodies and FindBoneByTransformVisitor::operator() the third (CC0-1.0); this game's bone reference holds a plain pointer and there is no separate found flag
// BSVisit, BSVisitControl, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in RE/B/BSVisit.h
// kSkipChildren, BSVisit::TraverseScenegraphAVObjects, apAVObject, visitor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject, NiObject::GetRTTI, NiObject::AsNode, NiAVObject, NiNode, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// NiRefObject, NiPointer: declared in gamebryo/nimain/NiPointer.h
// g_flattenedBoneTreeRTTI331d718: GUESS(low); the type of the bone tree, because its members are read right after the test
// BSFlattenedBoneTree, BSFlattenedBoneTree::numBones, BSFlattenedBoneTree::numPopulatedBones, BSFlattenedBoneTree::boneEntries: CRASHLOGGER_PDB(59818@2026.10.24)
// pworldTransform, pfromChild, arOutBoneRef, apObject (all four in FindBoneByTransformVisitor here), BSFlattenedBoneTree::RecoverBoneIndex, apBoneWorldTransform, BSFlattenedBoneRef, BSFlattenedBoneRef::spBaseObj, BSFlattenedBoneRef::iBone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindBoneByTransformVisitor, a_base, a_bone: GUESS(low); the sibling visitor has no name of its own
// NiMatrix3, NiMatrix3::entry, NiPoint3, x, y, z, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject::world: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); world at 0x7C as in RE/N/NiAVObject.h
// NiAVObject::unk010, NiAVObject::unk0B0, BSFlattenedBoneTree::unk138: GUESS(low)
// BoneEntry: CRASHLOGGER_PDB(59818@2026.10.24); only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

namespace BSVisit
{
    // What a visitor asks the walk to do next.
    enum BSVisitControl
    {
        kContinue = 0,
        kStop = 1,
        kSkipChildren = 2
    };
}

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiRTTI;
class NiNode;

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
};

extern const NiRTTI g_flattenedBoneTreeRTTI331d718;  // rva: 0x331d718

class NiAVObject : public NiObject
{
public:
    std::uint8_t unk010[0x6C];  // 010
    NiTransform  world;         // 07C
    std::uint8_t unk0B0[0x60];  // 0B0
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The slots of an engine array of objects.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;      // 08
    std::uint16_t _capacity;  // 10
    std::uint16_t _freeIdx;   // 12
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

struct BoneEntry;

// A node that keeps the bones below it in one array.
class BSFlattenedBoneTree : public NiNode
{
public:
    std::int32_t RecoverBoneIndex(const NiTransform* apBoneWorldTransform) const;  // callee at 0xf0a720

    std::uint32_t numBones;           // 128
    std::uint32_t numPopulatedBones;  // 12C
    BoneEntry*    boneEntries;        // 130
    std::uint8_t  unk138[0x30];       // 138; the map from names to bones
};
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "BSFlattenedBoneTree::boneEntries offset");

// Names a bone: an object of its own, or a tree and the place of the bone in it.
struct BSFlattenedBoneRef
{
    // Names the bone of the object, or the object itself.
    BSFlattenedBoneRef(NiAVObject* a_base, std::int32_t a_bone) : spBaseObj(a_base), iBone(a_bone) {}

    NiAVObject*  spBaseObj;  // 00
    std::int32_t iBone;      // 08
};

// Looks for the bone that a world transform belongs to.
struct FindBoneByTransformVisitor
{
    // Tests one object, and the bones it holds when it is a flattened tree.
    BSVisit::BSVisitControl operator()(NiAVObject* apObject) const
    {
        BSVisit::BSVisitControl found = BSVisit::kContinue;
        if (apObject == pfromChild) {
            found = BSVisit::kSkipChildren;
        } else if (pworldTransform == &apObject->world) {
            arOutBoneRef = BSFlattenedBoneRef(apObject, -1);
            found = BSVisit::kStop;
        } else if (apObject->GetRTTI() == &g_flattenedBoneTreeRTTI331d718) {
            BSFlattenedBoneTree* tree = static_cast<BSFlattenedBoneTree*>(apObject);
            const std::int32_t   index = tree->RecoverBoneIndex(pworldTransform);
            if (index >= 0) {
                arOutBoneRef = BSFlattenedBoneRef(tree, index);
                found = BSVisit::kStop;
            }
        }
        return found;
    }

    const NiTransform*  pworldTransform;  // 00
    const NiAVObject*   pfromChild;       // 08
    BSFlattenedBoneRef& arOutBoneRef;     // 10
};

namespace BSVisit
{
    template <class T>
    BSVisitControl TraverseScenegraphAVObjects(NiAVObject* apAVObject, T& visitor);
}
