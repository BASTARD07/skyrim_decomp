// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneGraph, SceneGraph::SceneGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneGraph::ctor_1405C0010: CRASHLOGGER_PDB(59818@2026.10.24); SceneGraph::SceneGraph
// BSSceneGraph stand-in, BSSceneGraph::SetCameraFOV, kDefaultCameraFOV and padding members: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

class NiCamera;

extern const float kDefaultCameraFOV;  // external

// BSSceneGraph: STANDIN GUESS(low); base scene graph with a constructor and the camera field-of-view setter
class BSSceneGraph
{
public:
    BSSceneGraph();  // external
    virtual ~BSSceneGraph();
    void SetCameraFOV(float fov, bool adjustAspectRatio, NiCamera* camera, bool force);  // external

    std::uint8_t unknown08[0x138];  // 08
};

class SceneGraph : public BSSceneGraph
{
public:
    SceneGraph();  // compared: 0x665640

    float customNearDistance;  // 140
    float customFarDistance;   // 144
    bool useCustomNear;        // 148
    bool useCustomFar;         // 149
    std::uint8_t pad14A[0x6];  // 14A
};
static_assert(offsetof(SceneGraph, customNearDistance) == 0x140, "customNearDistance offset");
static_assert(offsetof(SceneGraph, useCustomFar) == 0x149, "useCustomFar offset");
static_assert(sizeof(SceneGraph) == 0x150, "SceneGraph size");
