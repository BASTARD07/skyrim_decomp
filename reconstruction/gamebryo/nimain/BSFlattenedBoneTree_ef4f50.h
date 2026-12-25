// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:123
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; the copy in NiPoint3 is the plain one.
// BSFlattenedBoneTree, NiNode: EXE_RTTI
// UpdateBoneArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject, NiTransform, NiMatrix3, NiPoint3, rotate, translate, scale, entry, x, y, z, NiTransform::operator*, NiAVObject::local, NiAVObject::world, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BoneEntry, parentIndex, childCount, nextSiblingIndex, node, nodeName, numBones, numPopulatedBones, boneEntries: CRASHLOGGER_PDB(59818@2026.10.24); node has the type NiAVObject there too
// unk08, unkB0, unk110, unk6A: GUESS(low)
// children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an array class there, written out here
// childrenCapacity, childrenFreeIdx, childrenSize, childrenGrowthSize: GUESS(low); after the members of the community array class
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // Copies component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    // Puts the other transform into the space of this one.
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Partial view of a scene object: its world transform.
class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    std::uint64_t unk08[8];    // 08
    NiTransform   local;       // 48
    NiTransform   world;       // 7C
    std::uint64_t unkB0[12];   // B0
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// Partial view of a node; its child array is not used here.
class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;              // 110, table of the child array
    NiAVObject**  children;            // 118
    std::uint16_t childrenCapacity;    // 120
    std::uint16_t childrenFreeIdx;     // 122
    std::uint16_t childrenSize;        // 124
    std::uint16_t childrenGrowthSize;  // 126
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// One bone of the tree; a bone that has no node of its own takes its place from its parent bone.
struct BoneEntry
{
    NiTransform   local;             // 00
    NiTransform   world;             // 34
    std::int16_t  parentIndex;       // 68
    std::int16_t  unk6A;             // 6A
    std::uint16_t childCount;        // 6C
    std::int16_t  nextSiblingIndex;  // 6E
    NiAVObject*   node;              // 70
    const char*   nodeName;          // 78
};
static_assert(sizeof(BoneEntry) == 0x80, "BoneEntry size");

class BSFlattenedBoneTree : public NiNode
{
public:
    void UpdateBoneArray();  // compared: 0xef4f50

    std::uint32_t numBones;           // 128
    std::uint32_t numPopulatedBones;  // 12C
    BoneEntry*    boneEntries;        // 130
};
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "boneEntries offset");
