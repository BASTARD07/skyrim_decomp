// Source exposure: mixed (the pinned image listing; a sibling decompilation; CrashLogger PDB names; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142510f30.cpp:1
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11ecc00 BSCompressedNavmeshBounds::FromBSNavmeshBounds
// CI hash: 0x11ecc00 ?FromBSNavmeshBounds@BSCompressedNavmeshBounds@@QEAAXAEBUBSNavmeshBounds@@@Z
// Adapted bodies: BSCompressedNavmeshBounds::FromBSNavmeshBounds, from the sibling source above
// i, kSize, fScaleX, fScaleY, fScaleZ, kVertex, kPacked: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "BSCompressedNavmeshBounds_11ecc00.h"

// Fills this object with a byte-sized copy of full-size bounds.
void BSCompressedNavmeshBounds::FromBSNavmeshBounds(const BSNavmeshBounds& arBounds)
{
    BoundingBoxMin = arBounds.BoundingBoxMin;
    BoundingBoxMax = arBounds.BoundingBoxMax;
    uiNumTriangles = static_cast<std::uint8_t>(arBounds.uiNumTriangles);
    if (arBounds.uiNumTriangles > 0) {
        pTriangles = new NavMeshBoundsTriangle[uiNumTriangles];
        for (std::uint16_t i = 0; i < uiNumTriangles; ++i) {
            pTriangles[i].Vertices[0] = static_cast<std::uint8_t>(arBounds.pTriangles[i].Vertices[0]);
            pTriangles[i].Vertices[1] = static_cast<std::uint8_t>(arBounds.pTriangles[i].Vertices[1]);
            pTriangles[i].Vertices[2] = static_cast<std::uint8_t>(arBounds.pTriangles[i].Vertices[2]);
        }
    }
    uiNumVertices = static_cast<std::uint8_t>(arBounds.uiNumVertices);
    if (arBounds.uiNumVertices > 0) {
        pVertices = new NavMeshBoundsVertex[uiNumVertices];
        const NiPoint3 kSize = BoundingBoxMax - BoundingBoxMin;
        float fScaleX = fMaxCoordSC;
        if (kSize.x >= 1.0f) {
            fScaleX /= kSize.x;
        }
        float fScaleY = fMaxCoordSC;
        if (kSize.y >= 1.0f) {
            fScaleY /= kSize.y;
        }
        float fScaleZ = fMaxCoordSC;
        if (kSize.z >= 1.0f) {
            fScaleZ /= kSize.z;
        }
        for (std::uint16_t i = 0; i < uiNumVertices; ++i) {
            const NiPoint3& kVertex = arBounds.pVertices[i];
            NavMeshBoundsVertex& kPacked = pVertices[i];
            kPacked.Coords[0] = static_cast<std::uint8_t>((kVertex.x - BoundingBoxMin.x) * fScaleX);
            kPacked.Coords[1] = static_cast<std::uint8_t>((kVertex.y - BoundingBoxMin.y) * fScaleY);
            kPacked.Coords[2] = static_cast<std::uint8_t>((kVertex.z - BoundingBoxMin.z) * fScaleZ);
        }
    }
}
