// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c0300 NavMesh::~NavMesh
// CI hash: 0x4c0300 ??_GNavMesh@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NavMesh_4c0300.h"

NavMesh::~NavMesh()
{
    if (unk110) {
        unk110->Release(false);
    }
}
