// Source exposure: mixed (CrashLogger PDB names and layouts; merged units of this project: NiSkinPartition_f085b0.h and BSGeometry_efc980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156fee0 BSMeshLODTriShape::OnVisible
// Adapted bodies: ScopedAllocContext and the allocation-context thread-local, from gamebryo/nimain/BSGeometry_efc980.h
#include "BSMeshLODTriShape_156fee0.h"

// Reports the mesh to the culling process when the fade node's level has triangles, either in a skin
// partition or in the level counts; a fade state other than two also checks the single level.
void BSMeshLODTriShape::OnVisible(NiCullingProcess& a_process, std::int32_t a_extra)
{
    ScopedAllocContext scope(BSGeometry::kCullContext);
    BSFadeNode* const  fade = shaderProperty->fadeNode;
    const std::uint8_t fadeState = fade->unk153 & 0x70;
    bool second = fadeState != 0x20;
    const std::uint32_t level = fade->unk152 & 0x0F;
    const std::int32_t  fullLevel = level | 0x80;
    const std::uint32_t masked = level & ~0x80u;

    bool first;
    if (skinInstance) {
        first = skinInstance->skinPartition->HasPartitionForLOD(level >> 7, masked);
    } else {
        first = GetTriangleCountForLOD(level) != 0;
    }

    if (fadeState != 0x20) {
        if (skinInstance) {
            second = skinInstance->skinPartition->HasPartitionForLOD(fullLevel >> 7, fullLevel & ~0x80u);
        } else {
            second = GetTriangleCountForLOD(fullLevel) != 0;
        }
    }

    if (first || second) {
        BSGeometry::OnVisible(a_process, a_extra);
    }
}
