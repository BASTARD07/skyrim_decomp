// Source exposure: mixed (the siblings momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; community headers through the included header; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData, sceneObject, m_kLocalVelocity, m_kWorldVelocity, unk38, unk40, unk70, unk71: from the merged gamebryo/nimain/NiCollisionData_f23740.h, labelled there
// NiCollisionData::UpdateWorldData, NiUpdateData, NiBoundingVolume, arData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiCollisionData::Functionf24380: from gamebryo/nimain/NiCollisionData_f24380.h, labelled there
// NiPoint3, NiMatrix3, NiTransform: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// NiAVObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// parent, world, collisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBoundingVolume::UpdateWorldData, FindAncestorWithData, FindAncestorData, g_bUpdateVelocities331dcb8: GUESS(low); names chosen here
// x, y, z, node, parent, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_matrix, a_point, a_sum, a_term, a_node, a_model, a_world, unk00, unk30, unk38, unk48: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_0_o2.cpp:702
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicollisiondata.cpp:1059
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14731 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiTransform_f09600.h"

class NiCollisionData;
class NiUpdateData;

// The product of a matrix and a column vector.
inline NiPoint3 operator*(const NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    const float x = a_matrix.entry[0][0] * a_point.x + a_matrix.entry[0][1] * a_point.y + a_matrix.entry[0][2] * a_point.z;
    const float y = a_matrix.entry[1][0] * a_point.x + a_matrix.entry[1][1] * a_point.y + a_matrix.entry[1][2] * a_point.z;
    const float z = a_matrix.entry[2][0] * a_point.x + a_matrix.entry[2][1] * a_point.y + a_matrix.entry[2][2] * a_point.z;
    return NiPoint3(x, y, z);
}

// Adds a vector to another in place.
inline NiPoint3& operator+=(NiPoint3& a_sum, const NiPoint3& a_term)
{
    a_sum.x += a_term.x;
    a_sum.y += a_term.y;
    a_sum.z += a_term.z;
    return a_sum;
}

// A partial view of a scene object: its parent, its collision data and its place in the world.
struct NiAVObject
{
    std::uint8_t     unk00[0x30];      // 00
    NiAVObject*      parent;           // 30
    std::uint8_t     unk38[0x8];       // 38
    NiCollisionData* collisionObject;  // 40
    std::uint8_t     unk48[0x34];      // 48
    NiTransform      world;            // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// A partial view of a bounding volume that follows a model volume into the world. guess: it is the world volume of
// the sibling.
class NiBoundingVolume
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void UpdateWorldData(const NiBoundingVolume& a_model, const NiTransform& a_world);
};

// A partial view of the collision data of a scene object.
class NiCollisionData
{
public:
    // The nearest ancestor with collision data. The merged unit of 0xf24380 declares it with its own node type.
    NiAVObject* Functionf24380(NiAVObject* a_node);  // external: 0xf24380

    // The given node when it has collision data, else its nearest ancestor that has.
    NiAVObject* FindAncestorWithData(NiAVObject* a_node)
    {
        if (a_node->collisionObject) {
            return a_node;
        }
        return Functionf24380(a_node);
    }

    // The collision data above the scene object, when there is any.
    NiCollisionData* FindAncestorData()
    {
        if (!sceneObject) {
            return nullptr;
        }
        NiAVObject* parent = sceneObject->parent;
        if (!parent) {
            return nullptr;
        }
        NiAVObject* node = FindAncestorWithData(parent);
        NiCollisionData* data = nullptr;
        if (node) {
            data = node->collisionObject;
        }
        return data;
    }

    void UpdateWorldData(NiUpdateData& arData);  // compared: 0xf23db0

    std::uint8_t      unk00[0x10];       // 00
    NiAVObject*       sceneObject;       // 10
    NiPoint3          m_kLocalVelocity;  // 18
    NiPoint3          m_kWorldVelocity;  // 24
    std::uint8_t      unk30[0x8];        // 30
    NiBoundingVolume* unk38;             // 38, guess: the model volume
    NiBoundingVolume* unk40;             // 40, guess: the world volume
    std::uint8_t      unk48[0x28];       // 48
    bool              unk70;             // 70
    bool              unk71;             // 71
};
static_assert(offsetof(NiCollisionData, unk70) == 0x70, "NiCollisionData::unk70 offset");

extern bool g_bUpdateVelocities331dcb8;  // external: 0x331dcb8
