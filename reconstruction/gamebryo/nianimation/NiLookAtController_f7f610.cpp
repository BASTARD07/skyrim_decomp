// Source exposure: mixed (the pinned image listing; community headers; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7f610 NiLookAtController::Update
// Adapted bodies: NiLookAtController::Update, NiLookAtController::GetFlip, NiLookAtController::GetAxis, NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator*, NiPoint3::operator-=, NiPoint3::Dot, NiPoint3::Cross, Identity, Column0, Column1, Column2.
// Identity, Column0, Column1, Column2: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); free functions here, members there
// a_matrix, a_point: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:724
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp:625
#include "NiLookAtController_f7f610.h"

// The matrix times a point.
inline NiPoint3 operator*(const NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    return NiPoint3(
        a_matrix.entry[0][0] * a_point.x + a_matrix.entry[0][1] * a_point.y + a_matrix.entry[0][2] * a_point.z,
        a_matrix.entry[1][0] * a_point.x + a_matrix.entry[1][1] * a_point.y + a_matrix.entry[1][2] * a_point.z,
        a_matrix.entry[2][0] * a_point.x + a_matrix.entry[2][1] * a_point.y + a_matrix.entry[2][2] * a_point.z);
}

// Makes the matrix the identity.
inline void Identity(NiMatrix3& a_matrix)
{
    a_matrix.entry[0][0] = 1.0f;
    a_matrix.entry[0][1] = 0.0f;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = 0.0f;
    a_matrix.entry[1][1] = 1.0f;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// Writes the first column of the matrix.
inline void Column0(NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    a_matrix.entry[0][0] = a_point.x;
    a_matrix.entry[1][0] = a_point.y;
    a_matrix.entry[2][0] = a_point.z;
}

// Writes the second column of the matrix.
inline void Column1(NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    a_matrix.entry[0][1] = a_point.x;
    a_matrix.entry[1][1] = a_point.y;
    a_matrix.entry[2][1] = a_point.z;
}

// Writes the third column of the matrix.
inline void Column2(NiMatrix3& a_matrix, const NiPoint3& a_point)
{
    a_matrix.entry[0][2] = a_point.x;
    a_matrix.entry[1][2] = a_point.y;
    a_matrix.entry[2][2] = a_point.z;
}

// Rotates the target so that it faces the other object, working from world positions and undoing the parent's rotation.
void NiLookAtController::Update(NiUpdateData&)
{
    if (!m_pkLookAt || !GetActive())
        return;
    NiPoint3 targetPos = m_pkLookAt->world.translate;
    NiAVObject* node = static_cast<NiAVObject*>(target);
    NiAVObject* parent = node->parent;
    NiMatrix3 parentRot;
    NiPoint3 worldPos;
    if (parent) {
        parentRot = parent->world.rotate;
        worldPos = parent->world.translate + parentRot * node->local.translate * parent->world.scale;
    } else {
        parentRot = g_identity20ced98;
        worldPos = node->local.translate;
    }
    NiPoint3 at = targetPos - worldPos;
    NiMatrix3 rot;
    float distSq = at.Dot(at);
    if (distSq < 0.001f) {
        Identity(rot);
    } else {
        at.Function2b6540();
        NiPoint3 up;
        float d;
        if (at.z < 1.001f && at.z > 0.999f) {
            up = g_unitY20ced58;
            d = at.y;
        } else {
            up = g_unitZ20ced68;
            d = at.z;
        }
        up -= at * d;
        up.Function2b6540();
        if (!GetFlip())
            at = -at;
        NiPoint3 right = up.Cross(at);
        switch (GetAxis()) {
        case 0:
            Column0(rot, at);
            Column1(rot, up);
            Column2(rot, -right);
            break;
        case 1:
            Column0(rot, right);
            Column1(rot, at);
            Column2(rot, -up);
            break;
        case 2:
            Column0(rot, right);
            Column1(rot, up);
            Column2(rot, at);
            break;
        }
        rot = parentRot.TransposedProduct(rot);
    }
    node->local.rotate = rot;
}
