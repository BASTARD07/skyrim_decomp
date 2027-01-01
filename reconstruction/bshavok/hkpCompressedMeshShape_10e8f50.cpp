// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through the included headers, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e8f50 hkpCompressedMeshShape::AppendChunk
// Adapted bodies: none
// VertexMap10e8f50, kNotAdded, a_numVertices, capacity, numBytes, elements, transform, chunkIndex, chunk, vertexMap, corners, corner, vertex, triangle, index, winding: GUESS(low)
#include "hkpCompressedMeshShape_10e8f50.h"

// For each vertex of a chunk, its number in the geometry.
struct VertexMap10e8f50 : hkArray<std::int32_t>
{
    static constexpr std::int32_t kNotAdded = -1;

    explicit VertexMap10e8f50(std::int32_t a_numVertices)
    {
        // The allocator is asked for a number of bytes and hands back how many it gave.
        std::int32_t  capacity = a_numVertices;
        std::int32_t* elements;
        if (capacity) {
            int numBytes = capacity * static_cast<int>(sizeof(std::int32_t));
            elements = static_cast<std::int32_t*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
            capacity = numBytes / static_cast<int>(sizeof(std::int32_t));
        } else {
            elements = nullptr;
        }
        _data = elements;
        _size = a_numVertices;
        _capacityAndFlags = capacity ? capacity : static_cast<std::int32_t>(0x80000000u);
    }
};

// Adds the triangles of a chunk to a geometry, each vertex once.
void hkpCompressedMeshShape::AppendChunk(std::int32_t a_chunk, hkGeometry& a_geometry) const
{
    hkQsTransform transform(hkQsTransform::kIdentity);
    if (chunks[a_chunk].transformIndex != kNoIndex) {
        transform = transforms[chunks[a_chunk].transformIndex];
    }

    // The transform is that of this chunk even when another one holds its triangles.
    std::int32_t chunkIndex = a_chunk;
    if (chunks[chunkIndex].reference != kNoIndex) {
        chunkIndex = chunks[chunkIndex].reference;
    }
    const Chunk& chunk = chunks[chunkIndex];

    VertexMap10e8f50 vertexMap(chunk.vertices._size / 3);
    for (std::int32_t i = 0; i < vertexMap._size; ++i) {
        vertexMap[i] = VertexMap10e8f50::kNotAdded;
    }

    std::int32_t winding = 0;
    for (std::int32_t index = 0; index != kNoTriangle; index = chunk.NextIndex(index, winding)) {
        hkVector4 corners[3];
        chunk.UnpackTriangle(index, error, corners[0], corners[1], corners[2]);
        for (std::int32_t corner = 0; corner < 3; ++corner) {
            const std::int32_t vertex = chunk.indices[index + corner];
            if (vertexMap[vertex] == VertexMap10e8f50::kNotAdded) {
                vertexMap[vertex] = a_geometry.vertices._size;
                StoreTransformed(corners[corner], transform, corners[corner]);
                PushBackCopy(a_geometry.vertices, corners[corner]);
            }
        }

        // Every other triangle of a strip is turned over; its first and last corner change places.
        Triangle triangle;
        triangle.a = vertexMap[chunk.indices[index + 2 * winding]];
        triangle.b = vertexMap[chunk.indices[index + 1]];
        triangle.c = vertexMap[chunk.indices[index + 2 - 2 * winding]];
        triangle.material = 0;
        PushBackCopy(a_geometry.triangles, triangle);
    }
}
