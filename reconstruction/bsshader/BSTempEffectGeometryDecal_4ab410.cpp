// Source exposure: mixed (community declarations, local drafts and the pinned image).
// Code origin: original reconstruction from the pinned image and a local draft.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ab410 BSTempEffectGeometryDecal::CreateSkinnedDecal
// Adapted bodies: none
#include "BSTempEffectGeometryDecal_4ab410.h"

// Project the skinned vertices, clip triangles and attach the resulting decal.
void BSTempEffectGeometryDecal::CreateSkinnedDecal()
{
    if (!flags) {
        return;
    }

    if (attachedGeometry->AsDynamicTriShape()) {
        return;
    }

    NiSkinInstance* skinInstance = attachedGeometry->skinInstance;
    void* boneMatrices = skinInstance->boneMatrices;
    if (!boneMatrices) {
        return;
    }

    BSDismemberSkinInstance* dismember =
        (skinInstance->GetRTTI() != &BSDismemberSkinInstance::s_RTTI)
            ? nullptr
            : static_cast<BSDismemberSkinInstance*>(skinInstance);

    NiSkinPartition* skinPartition = skinInstance->skinPartition;
    std::uint32_t numPartitions = skinPartition->numPartitions;

    NiMatrix3 worldRotate = attachedGeometry->world.rotate;
    NiMatrix3 invWorldRotate;
    worldRotate.Inverse(invWorldRotate);
    rotation = invWorldRotate * rotation;

    NiSkinData* skinData = skinInstance->skinData;
    if (!skinData->boneData || !skinData->boneData->vertexWeights) {
        return;
    }

    std::uint32_t vertexCount = skinPartition->vertexCount;
    std::uint16_t totalTriangles = 0;
    bool anyPartition = false;

    AutoScrapBuffer<std::uint8_t> partitionMask(numPartitions);
    NiSkinPartitionEntry* partitions = skinPartition->partitions;
    for (std::uint32_t i = 0; i < numPartitions; ++i) {
        std::uint8_t enabled = dismember ? dismember->GetPartition(i).editorVisible : 1;
        if (enabled) {
            anyPartition = true;
            totalTriangles += partitions[i].triangles;
        }
        partitionMask[i] = enabled != 0;
    }

    if (!anyPartition) {
        return;
    }

    std::uint32_t totalIndices = static_cast<std::uint32_t>(totalTriangles) * 3;
    std::uint32_t indexOffset = 0;
    AutoScrapBuffer<std::uint16_t> srcIndices(totalIndices);

    ID3D11Buffer* sharedVertexBuffer = nullptr;
    for (std::uint32_t i = 0; i < numPartitions; ++i) {
        if (partitionMask[i] == 1) {
            BSGraphics::TriShape* buffData = partitions[i].buffData;
            ID3D11Buffer* vb = buffData->vertexBuffer;
            if (sharedVertexBuffer && vb != sharedVertexBuffer) {
                return;
            }
            sharedVertexBuffer = vb;

            std::uint32_t partIndices = static_cast<std::uint32_t>(partitions[i].triangles) * 3;
            CopyChecked(srcIndices + indexOffset,
                        static_cast<std::size_t>(totalIndices - indexOffset) * sizeof(std::uint16_t),
                        buffData->rawIndexData,
                        static_cast<std::size_t>(partIndices) * sizeof(std::uint16_t));
            indexOffset += partIndices;
        }
    }

    BSGraphics::TriShape* firstBuffData = partitions[0].buffData;
    std::uint64_t vertexDesc = firstBuffData->vertexDesc;
    std::uint32_t vertexStride = static_cast<std::uint32_t>(vertexDesc << 2) & 0x3C;
    std::uint8_t* rawVertices = firstBuffData->rawVertexData;

    AutoScrapBuffer<Float4> positions(vertexCount);
    AutoScrapBuffer<Float4> normals(vertexCount);
    AutoScrapBuffer<Float4> weights(vertexCount);
    AutoScrapBuffer<std::uint8_t> boneIndices(vertexCount * 4);

    bool hasNormals;
    UnpackSkinnedVertices(rawVertices, positions, normals, weights, boneIndices,
                          vertexCount, vertexDesc, &hasNormals);

    SkinVertices(positions, normals, weights, boneIndices, boneMatrices,
                 attachedGeometry->GetWorldTranslate(), vertexCount, hasNormals);

    AutoScrapBuffer<NiPoint3> projectedUVs(vertexCount);
    DirectX::XMMATRIX projMatrix;
    DirectX::XMVECTOR faceDir;
    DirectX::XMVECTOR normalDir;
    ComputeProjectionMatrix(projMatrix, faceDir, normalDir);

    const auto& skinnedPositions = positions;
    const auto& skinnedNormals = normals;
    auto& projectedCoords = projectedUVs;
    for (std::uint32_t i = 0; i < vertexCount; ++i) {
        DirectX::XMVECTOR pos = DirectX::XMLoadFloat4(reinterpret_cast<const DirectX::XMFLOAT4*>(&skinnedPositions[i]));
        // Broadcast the vertex X coordinate across all four lanes.
        DirectX::XMVECTOR vResult = _mm_shuffle_ps(pos, pos, _MM_SHUFFLE(0, 0, 0, 0));
        // Scale the first projection row by X.
        vResult = _mm_mul_ps(vResult, projMatrix.r[0]);
        // Broadcast the vertex Y coordinate across all four lanes.
        DirectX::XMVECTOR vTemp = _mm_shuffle_ps(pos, pos, _MM_SHUFFLE(1, 1, 1, 1));
        // Scale the second projection row by Y.
        vTemp = _mm_mul_ps(vTemp, projMatrix.r[1]);
        // Sum the projected X and Y contributions in parallel.
        vResult = _mm_add_ps(vResult, vTemp);
        // Broadcast the vertex Z coordinate across all four lanes.
        vTemp = _mm_shuffle_ps(pos, pos, _MM_SHUFFLE(2, 2, 2, 2));
        // Scale the third projection row by Z.
        vTemp = _mm_mul_ps(vTemp, projMatrix.r[2]);
        // Accumulate the projected Z contribution in all lanes.
        vResult = _mm_add_ps(vResult, vTemp);
        // Add the translation row to the four projected components.
        DirectX::XMVECTOR projected = _mm_add_ps(projMatrix.r[3], vResult);
        projectedCoords[i].x = projected.m128_f32[0];
        projectedCoords[i].y = projected.m128_f32[1];
        if (hasNormals) {
            DirectX::XMVECTOR norm = DirectX::XMLoadFloat4(reinterpret_cast<const DirectX::XMFLOAT4*>(&skinnedNormals[i]));
            projectedCoords[i].z = DirectX::XMVectorGetX(DirectX::XMVector3Dot(norm, normalDir));
        } else {
            projectedCoords[i].z = 1.0f;
        }
    }

    AutoScrapBuffer<std::uint16_t> newIndices(indexOffset);
    AutoScrapBuffer<std::uint16_t> vertexRemap(vertexCount);
    std::memset(vertexRemap, 0xFF, static_cast<std::size_t>(vertexCount) * sizeof(std::uint16_t));

    std::uint32_t newIndexCount = 0;
    std::uint32_t newVertexCount = 0;
    std::uint16_t nextVertexIndex = 0;

    for (std::uint32_t i = 0; i < indexOffset; i += 3) {
        std::uint16_t i0 = srcIndices[i];
        std::uint16_t i1 = srcIndices[i + 1];
        std::uint16_t i2 = srcIndices[i + 2];

        DirectX::XMVECTOR v0 = DirectX::XMLoadFloat4(reinterpret_cast<const DirectX::XMFLOAT4*>(&positions[i0]));
        DirectX::XMVECTOR v1 = DirectX::XMLoadFloat4(reinterpret_cast<const DirectX::XMFLOAT4*>(&positions[i1]));
        DirectX::XMVECTOR v2 = DirectX::XMLoadFloat4(reinterpret_cast<const DirectX::XMFLOAT4*>(&positions[i2]));

        DirectX::XMVECTOR e1 = DirectX::XMVectorSubtract(v1, v0);
        DirectX::XMVECTOR e2 = DirectX::XMVectorSubtract(v2, v0);
        DirectX::XMVECTOR cross = DirectX::XMVector3Cross(e1, e2);
        if (DirectX::XMVector3Less(DirectX::XMVector3Dot(cross, faceDir), DirectX::XMVectorZero())) {
            if (TestDecalTriangle(
                    DirectX::XMLoadFloat3(reinterpret_cast<const DirectX::XMFLOAT3*>(&projectedUVs[i0])),
                    DirectX::XMLoadFloat3(reinterpret_cast<const DirectX::XMFLOAT3*>(&projectedUVs[i1])),
                    DirectX::XMLoadFloat3(reinterpret_cast<const DirectX::XMFLOAT3*>(&projectedUVs[i2])))) {
                auto addVertex = [&](std::uint16_t a_idx) {
                    if (vertexRemap[a_idx] == 0xFFFF) {
                        ++newVertexCount;
                        std::uint16_t v = nextVertexIndex;
                        vertexRemap[a_idx] = v;
                        newIndices[newIndexCount] = v;
                        ++newIndexCount;
                        ++nextVertexIndex;
                    } else {
                        newIndices[newIndexCount] = vertexRemap[a_idx];
                        ++newIndexCount;
                    }
                };
                addVertex(i0);
                addVertex(i1);
                addVertex(i2);
            }
        }
    }

    if (newVertexCount == 0) {
        return;
    }

    AutoScrapBuffer<std::uint8_t> newVertices(newVertexCount * vertexStride);

    const std::uint32_t uvOffset = AttributeOffset(vertexDesc, 8);
    std::uint16_t* remapPtr = vertexRemap;
    for (std::uint32_t i = 0; i < vertexCount; ++i) {
        std::uint16_t remapped = remapPtr[i];
        if (remapped != 0xFFFF) {
            std::uint32_t dstIdx = remapped;
            std::uint8_t* srcVert = rawVertices + i * vertexStride;
            std::uint8_t* dstVert = newVertices + dstIdx * vertexStride;
            memcpy_s(dstVert, vertexStride,
                     srcVert, vertexStride);
            *reinterpret_cast<std::uint16_t*>(dstVert + uvOffset) = FloatToHalf(projectedUVs[i].x);
            *reinterpret_cast<std::uint16_t*>(dstVert + uvOffset + 2) = FloatToHalf(projectedUVs[i].y);
        }
    }

    BSGraphics::TriShape* triShapeData = BSGraphics::g_renderer.CreateTriShape(
        newVertices, newVertexCount * vertexStride,
        vertexDesc, newIndices, newIndexCount);

    BSSkinnedDecalTriShape* decalShape = new BSSkinnedDecalTriShape(
        triShapeData, vertexDesc, newVertexCount,
        newIndexCount / 3, attachedGeometry);
    decalShape->SetName(g_skinnedDecalName);

    NiPointer<NiSourceTexture> diffuseTex;
    texSet->textureSet.SetTexture(0, diffuseTex);

    BSEffectShaderProperty* shaderProp = new BSEffectShaderProperty();
    BSEffectShaderMaterial material;
    material.sourceTexture = diffuseTex;
    material.sourceTexturePath = BSFixedString(texSet->textureSet.GetTexturePath(0));
    material.effectClampMode = 0;

    shaderProp->LinkMaterial(&material, true);
    if (shaderProp) {
        shaderProp->SetupGeometry(decalShape);
    }
    decalShape->shaderProperty = shaderProp;

    shaderProp->SetFlag(1, true);
    shaderProp->SetFlag(0x1B, true);
    shaderProp->SetFlag(0x1F, true);
    shaderProp->SetFlag(0x20, false);

    NiAlphaProperty* alphaProp = new NiAlphaProperty();
    alphaProp->SetAlphaBlending(true);
    alphaProp->SetSrcBlendMode(4);
    alphaProp->SetDestBlendMode(7);
    decalShape->AttachProperty(alphaProp);

    decal = decalShape;

    decalShape->local.translate = attachedGeometry->local.translate;
    decalShape->local.rotate = attachedGeometry->local.rotate;
    decalShape->local.scale = NiAbs(attachedGeometry->local.scale);
    decalShape->world.translate = attachedGeometry->world.translate;
    decalShape->world.rotate = attachedGeometry->world.rotate;
    float worldScale = attachedGeometry->world.scale;
    decalShape->world.scale = worldScale;
    decalShape->skinInstance = attachedGeometry->skinInstance.get();

    unkA8 = newVertexCount;
}
