// Source exposure: mixed (names and code from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiAVObject_f23b90.h, gamebryo/nimain/NiCollisionData_f23b90.h and unmapped/leaves/ReturnLeaff241c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the bodies of both searches adapted from momusdigital/f4_decomp@ac7151ed; the constructor and the members of NiTriIntersect from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf24aa0 TriTriTestIntersect_f24aa0
// 0xf24be0 TriTriFindIntersect_f24be0
// 0xf262f0 NiTriIntersect::NiTriIntersect
// CI hash: 0xf262f0 ??0NiTriIntersect@@QEAA@QEAPEAVNiPoint3@@AEBV1@01@Z
// CI hash: 0xf24aa0 ?TriTriTestIntersect_f24aa0@@YAHMPEAVNiAVObject@@0AEA_N@Z
// CI hash: 0xf24be0 ?TriTriFindIntersect_f24be0@@YAHMPEAVNiAVObject@@0_NAEAUCollisionPair@@AEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:609
// Adapted bodies: TriTriTestIntersect_f24aa0 (0x141be1580) and TriTriFindIntersect_f24be0 (0x141be16f0), from src/f4staging/f4blk_141be0000_1_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// pkData1, pkData2, usTris1, usTris2, kTI, iRet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// first, second: GUESS(low); names chosen here
#include "FreeFunction_f24aa0.h"

#include <cstring>

// Tests every triangle of the first object against every triangle of the second; sets bCollision at the first pair that
// meets within fTime.
int TriTriTestIntersect_f24aa0(float fTime, NiAVObject* pkGeom1, NiAVObject* pkGeom2, bool& bCollision)
{
    NiCollisionData* pkData1 = static_cast<NiCollisionData*>(pkGeom1->m_spCollisionObject.get());
    NiCollisionData* pkData2 = static_cast<NiCollisionData*>(pkGeom2->m_spCollisionObject.get());
    if (!pkData1 || !pkData2) {
        return CONTINUE_COLLISIONS;
    }
    std::uint16_t usTris1 = pkData1->m_usNumTriangles;
    std::uint16_t usTris2 = pkData2->m_usNumTriangles;
    for (std::uint16_t first = 0; first < usTris1; first++) {
        for (std::uint16_t second = 0; second < usTris2; second++) {
            NiPoint3* apkP[3];
            if (!GetWorldTriangle(pkData1, first, apkP[0], apkP[1], apkP[2])) {
                continue;
            }
            NiPoint3* apkQ[3];
            if (!GetWorldTriangle(pkData2, second, apkQ[0], apkQ[1], apkQ[2])) {
                continue;
            }
            NiTriIntersect kTI(apkP, pkData1->m_kWorldVelocity, apkQ, pkData2->m_kWorldVelocity);
            if (kTI.Test(fTime)) {
                bCollision = true;
                return CONTINUE_COLLISIONS;
            }
        }
    }
    return CONTINUE_COLLISIONS;
}

// Finds every pair of triangles that meets within fTime, fills kIntr for it and lets the callbacks of the two objects
// decide whether the search goes on.
int TriTriFindIntersect_f24be0(float fTime, NiAVObject* pkGeom1, NiAVObject* pkGeom2, bool bCalcNormals, CollisionPair& kIntr, bool& bCollision)
{
    NiCollisionData* pkData1 = static_cast<NiCollisionData*>(pkGeom1->m_spCollisionObject.get());
    NiCollisionData* pkData2 = static_cast<NiCollisionData*>(pkGeom2->m_spCollisionObject.get());
    if (!pkData1 || !pkData2) {
        return CONTINUE_COLLISIONS;
    }
    std::uint16_t usTris1 = pkData1->m_usNumTriangles;
    std::uint16_t usTris2 = pkData2->m_usNumTriangles;
    for (std::uint16_t first = 0; first < usTris1; first++) {
        for (std::uint16_t second = 0; second < usTris2; second++) {
            NiPoint3* apkP[3];
            if (!GetWorldTriangle(pkData1, first, apkP[0], apkP[1], apkP[2])) {
                continue;
            }
            NiPoint3* apkQ[3];
            if (!GetWorldTriangle(pkData2, second, apkQ[0], apkQ[1], apkQ[2])) {
                continue;
            }
            NiTriIntersect kTI(apkP, pkData1->m_kWorldVelocity, apkQ, pkData2->m_kWorldVelocity);
            if (kTI.Find(fTime, kIntr.time, kIntr.point, bCalcNormals, &kIntr.normal0, &kIntr.normal1)) {
                kIntr.shape0 = apkP;
                kIntr.shape1 = apkQ;
                bCollision = true;
                int iRet = pkData1->RunCallbacks(&kIntr, pkData1->m_ePropagationMode, pkData2->m_ePropagationMode);
                if (iRet == TERMINATE_COLLISIONS) {
                    return TERMINATE_COLLISIONS;
                }
                if (iRet == BREAKOUT_COLLISIONS) {
                    return CONTINUE_COLLISIONS;
                }
            }
        }
    }
    return CONTINUE_COLLISIONS;
}

// Keeps the corners and velocities of the two triangles, works out the first edges and offsets and clears the rest.
// NOTE: original: the edges written into unkE0 and unk17C are set back to the origin further down.
NiTriIntersect::NiTriIntersect(NiPoint3* apkP[3], const NiPoint3& rkV0, NiPoint3* apkQ[3], const NiPoint3& rkV1) :
    velocity0(&rkV0),
    velocity1(&rkV1),
    unk40(0.0f, 0.0f, 0.0f),
    relativeVelocity(0.0f, 0.0f, 0.0f),
    unk58(0.0f, 0.0f, 0.0f),
    unk68{ { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } },
    unkE0{ { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } },
    unk17C{ { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f } },
    contactPoint(0.0f, 0.0f, 0.0f)
{
    std::memcpy(corners0, apkP, sizeof(corners0));
    std::memcpy(corners1, apkQ, sizeof(corners1));
    CopyPoint_f262f0(relativeVelocity, rkV1 - rkV0);

    CopyPoint_f262f0(unkE0[0], *corners0[1] - *corners0[0]);
    CopyPoint_f262f0(unkE0[1], *corners0[2] - *corners0[0]);
    CopyPoint_f262f0(unk17C[0], *corners1[1] - *corners1[0]);
    CopyPoint_f262f0(unk17C[1], *corners1[2] - *corners1[0]);
    CopyPoint_f262f0(unk40, *corners1[0] - *corners0[0]);

    unk218 = 0.0f;
    CopyPoint_f262f0(unk58, g_pointOrigin331c458);
    unk64 = 0.0f;

    // Every point takes the value of the one after it, the last one the origin.
    CopyPoint_f262f0(unk68[0],
        CopyPoint_f262f0(unk68[1],
        CopyPoint_f262f0(unk68[2],
        CopyPoint_f262f0(unk68[3], g_pointOrigin331c458))));
    for (int i = 0; i < 6; ++i) {
        unk98[i][0] = unk98[i][1] = unk98[i][2] = 0.0f;
    }

    // Every point takes the value of the one after it, the last one the origin.
    CopyPoint_f262f0(unkE0[0],
        CopyPoint_f262f0(unkE0[1],
        CopyPoint_f262f0(unkE0[2],
        CopyPoint_f262f0(unkE0[3],
        CopyPoint_f262f0(unkE0[4],
        CopyPoint_f262f0(unkE0[5], g_pointOrigin331c458))))));
    unk128[0] = unk128[1] = unk128[2] = unk128[3] = unk128[4] = unk128[5] = 0.0f;
    for (int i = 0; i < 5; ++i) {
        unk140[i][0] = unk140[i][1] = unk140[i][2] = 0.0f;
    }

    // Every point takes the value of the one after it, the last one the origin.
    CopyPoint_f262f0(unk17C[0],
        CopyPoint_f262f0(unk17C[1],
        CopyPoint_f262f0(unk17C[2],
        CopyPoint_f262f0(unk17C[3],
        CopyPoint_f262f0(unk17C[4],
        CopyPoint_f262f0(unk17C[5], g_pointOrigin331c458))))));
    unk1C4[0] = unk1C4[1] = unk1C4[2] = unk1C4[3] = unk1C4[4] = unk1C4[5] = 0.0f;
    for (int i = 0; i < 5; ++i) {
        unk1DC[i][0] = unk1DC[i][1] = unk1DC[i][2] = 0.0f;
    }

    std::memset(unk21C, 0, sizeof(unk21C));
    timeLimit = 0.0f;
    contactTime = 0.0f;
    CopyPoint_f262f0(contactPoint, g_pointOrigin331c458);
}
