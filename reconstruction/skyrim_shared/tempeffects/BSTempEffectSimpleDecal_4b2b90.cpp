// Source exposure: mixed (Fallout New Vegas sibling; community declarations; the merged units named in the header; the pinned image listing; the DirectXMath header of the Windows SDK).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4b2b90 BSTempEffectSimpleDecal::AddDecalGeometry
// Adapted bodies: BSTempEffectSimpleDecal::AddDecalGeometry, from the sibling source named in the header (CC0-1.0)
#include "BSTempEffectSimpleDecal_4b2b90.h"

using namespace DirectX;

// Adds a cut polygon to the buffers of the decal. a_indices holds the place of each corner in the geometry, or -1 for a
// corner that the cutting made; it is changed to the place in the vertex list of the decal. Corners that are there already are shared.
bool BSTempEffectSimpleDecal::AddDecalGeometry(std::uint32_t a_count, std::int32_t* a_indices, const XMVECTOR* a_points, const XMVECTOR* a_normals)
{
    std::int16_t used = static_cast<std::int16_t>(iDecalVertexCount);
    if (used + a_count >= kMaxDecalVertices) {
        return false;
    }
    if (!pTempVertexArray) {
        ScrapHeap* const heap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
        pTempVertexArray = static_cast<NiPoint3*>(heap->Allocate(kMaxDecalVertices * sizeof(NiPoint3), 8));
        pTempNormalArray = static_cast<NiPoint3*>(heap->Allocate(kMaxDecalVertices * sizeof(NiPoint3), 8));
        pTempTexcoordArray = heap->Allocate(kMaxDecalVertices * 2 * sizeof(float), 8);
        pTempColorArray = static_cast<NiColorA*>(heap->Allocate(kMaxDecalVertices * sizeof(NiColorA), 8));
        pTempIndexArray = static_cast<std::uint16_t*>(heap->Allocate(kMaxDecalVertices * 6 * sizeof(std::uint16_t), 8));
        BSTriShape* const shape = avShape->AsTriShape();
        std::size_t       triangles = 0;
        if (shape) {
            triangles = shape->triangleCount;
        }
        const std::size_t size = triangles * 3 * sizeof(std::int16_t);
        pOldToNewIndexArray = static_cast<std::int16_t*>(Functioneac790(size));
        std::memset(pOldToNewIndexArray, -1, size);
    }

    const float scale = 1.0f / (1.0f - g_decalAngleCos20b2f14);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        std::int32_t index = a_indices[i];
        if (index != -1) {
            if (pOldToNewIndexArray[index] != -1) {
                a_indices[i] = pOldToNewIndexArray[index];
            } else {
                XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(&pTempVertexArray[used]), a_points[i]);
                pOldToNewIndexArray[index] = used;
                NiPoint3 normal;
                XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(&normal), a_normals[i]);
                pTempNormalArray[used] = normal;
                const float cosine = direction2.Dot(normal) / normal.Length();
                const float strength = (cosine - g_decalAngleCos20b2f14) * scale;
                pTempColorArray[used] = NiColorA(fVertexColor.red, fVertexColor.green, fVertexColor.blue, strength > 0.0f ? strength : 0.0f);
                a_indices[i] = used;
                ++used;
            }
        } else {
            const XMVECTOR tolerance = XMVectorReplicate(0.01f);
            for (std::uint32_t j = 0; j < pNewIndexMap.QSize(); ++j) {
                if (XMVector3NearEqual(a_points[i], pNewIndexMap[j]->position, tolerance)) {
                    index = pNewIndexMap[j]->index;
                    break;
                }
            }
            if (index != -1) {
                a_indices[i] = index;
            } else {
                XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(&pTempVertexArray[used]), a_points[i]);
                DecalPointRecord* const record = new DecalPointRecord;
                record->position = XMLoadFloat3(reinterpret_cast<const XMFLOAT3*>(&pTempVertexArray[used]));
                record->index = used;
                pNewIndexMap.Add(record);
                NiPoint3 normal;
                XMStoreFloat3(reinterpret_cast<XMFLOAT3*>(&normal), a_normals[i]);
                pTempNormalArray[used] = normal;
                const float strength = (direction2.Dot(normal) / normal.Length() - g_decalAngleCos20b2f14) * scale;
                pTempColorArray[used] = NiColorA(fVertexColor.red, fVertexColor.green, fVertexColor.blue, strength > 0.0f ? strength : 0.0f);
                a_indices[i] = used;
                ++used;
            }
        }
    }

    // The polygon becomes a fan of triangles around its first corner.
    std::uint16_t* const output = &pTempIndexArray[iDecalTriangleCount * 3];
    iDecalTriangleCount += a_count - 2;
    std::int32_t next = 0;
    for (std::uint32_t i = 2; i < a_count; ++i) {
        output[next++] = static_cast<std::uint16_t>(a_indices[0]);
        output[next++] = static_cast<std::uint16_t>(a_indices[i - 1]);
        output[next++] = static_cast<std::uint16_t>(a_indices[i]);
    }
    iDecalVertexCount = used;
    return true;
}
