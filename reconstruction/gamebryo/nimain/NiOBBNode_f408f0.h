// Source exposure: mixed (the pinned image listing; sibling decompilation code, names and declarations; community declarations; the merged NiOBBNode_f3f2d0.h and NiOBBox_f4e330.h).
// Code origin: the box constructor is adapted from the Fallout 4 sibling and checked against the pinned image listing; the rest follows the merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_5_o2.cpp:132
// Adapted bodies: NiOBBox::NiOBBox
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c030d0.cpp:45 resembles NiOBBox::NiOBBox (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// NiOBBNode, NiOBBLeaf: EXE_RTTI
// NiOBBox, NiOBBRoot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the merged NiOBBox_f4e330.h has no constructor and its point type starts unset
// NiOBBox::NiOBBox, m_center, m_basis, m_extent, m_wCenter, m_wBasis, m_wExtent, m_pRoot, pRoot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as there, a point starts at the origin
// NiOBBNode::m_box, m_pLeft, m_pRight, m_uiChangeStamp, IsLeaf, TestCollision, FindCollisions, FindIntersections: from the merged NiOBBNode_f3f2d0.h, labelled there
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_zeroPoint331c458, a_other, a_object0, a_object1, a_depth0, a_depth1, a_stamp0, a_stamp1, a_root0, a_root1, a_results, a_origin, a_direction, a_pick, a_object, a_stamp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class NiAVObject;
class NiOBBRoot;

class NiPoint3
{
public:
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiOBBox
{
public:
    NiOBBox(NiOBBRoot* pRoot = nullptr);

    NiPoint3   m_center;      // 00
    NiPoint3   m_basis[3];    // 0C
    float      m_extent[3];   // 30
    NiPoint3   m_wCenter;     // 3C
    NiPoint3   m_wBasis[3];   // 48
    float      m_wExtent[3];  // 6C
    NiOBBRoot* m_pRoot;       // 78
};
static_assert(sizeof(NiOBBox) == 0x80, "NiOBBox size");

class NiOBBNode
{
public:
    NiOBBNode();  // compared: 0xf408f0

    virtual ~NiOBBNode();         // 00
    virtual bool IsLeaf() const;  // 01
    virtual bool TestCollision(NiOBBNode* a_other, NiAVObject* a_object0, NiAVObject* a_object1, std::uint32_t a_depth0,
        std::uint32_t a_depth1, std::int32_t a_stamp0, std::int32_t a_stamp1);  // 02
    virtual int FindCollisions(NiOBBNode* a_other, NiOBBRoot* a_root0, NiOBBRoot* a_root1, NiAVObject* a_object0,
        NiAVObject* a_object1, std::uint32_t a_depth0, std::uint32_t a_depth1, std::int32_t a_stamp0,
        std::int32_t a_stamp1, void* a_results);  // 03
    virtual int FindIntersections(const NiPoint3& a_origin, const NiPoint3& a_direction, void* a_pick, void* a_results,
        NiAVObject* a_object, std::int32_t a_stamp);  // 04

    NiOBBox      m_box;            // 08
    NiOBBNode*   m_pLeft;          // 88
    NiOBBNode*   m_pRight;         // 90
    std::int32_t m_uiChangeStamp;  // 98
};
static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode size");
