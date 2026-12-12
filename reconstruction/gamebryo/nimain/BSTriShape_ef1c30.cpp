// Source exposure: mixed (community declarations; sibling source and declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiBinaryStream::ReadComponents adapted from sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef1c30 BSTriShape::LoadBinary
// Adapted bodies: NiBinaryStream::ReadComponents from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:7820 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:7820
#include "BSTriShape_ef1c30.h"

// Load triangle/vertex counts, raw geometry buffers, and optional remap entries from the binary stream.
void BSTriShape::LoadBinary(NiStream& a_stream)
{
    BSGeometry::LoadBinary(a_stream);

    a_stream.iStr->ReadValue(triangleCount);
    a_stream.iStr->ReadValue(vertexCount);

    std::uint32_t dataSize = 0;
    a_stream.iStr->ReadValue(dataSize);

    if (dataSize != 0) {
        if (type != 4) {
            rendererData = g_renderer->CreateTriShape(a_stream, vertexDesc, vertexCount, triangleCount * 3u);
        } else {
            rendererData = g_renderer->CreateDynamicTriShape(a_stream, vertexDesc, vertexCount, triangleCount * 3u);
        }
    } else {
        rendererData = nullptr;
    }

    std::uint32_t remapCount;
    a_stream.iStr->ReadValue(remapCount);

    if (remapCount != 0) {
        unknown140 = new RemapEntry[remapCount + 2];
        NiBinaryStream* iStr = a_stream.iStr;
        void* dst = unknown140 + 2;
        std::uint32_t elemSize = sizeof(RemapEntry);
        iStr->ReadComponents(dst, remapCount * sizeof(RemapEntry), &elemSize, 1);
        *reinterpret_cast<std::uint32_t*>(unknown140) = 1;
    } else {
        unknown140 = nullptr;
    }
}
