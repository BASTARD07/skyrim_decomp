// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x516960 BGSTerrainManager::Function516960
// Adapted bodies: none
#include "BGSTerrainManager_516960.h"

// CullingProcessStandin: GUESS(low); a stack process object of the pinned size whose constructor takes a zero argument and whose camera slot sits at +0x18
struct CullingProcessStandin
{
    CullingProcessStandin(int a_arg);
    ~CullingProcessStandin();

    std::uint8_t unk00[0x18];
    void* camera;
    std::uint8_t unk20[0x301F8 - 0x20];
};
static_assert(sizeof(CullingProcessStandin) == 0x301F8, "culling process stand-in size");

// SetFrustumOnProcess: GUESS(low); a helper on the process and a frustum pointer taken from the camera argument
void SetFrustumOnProcess(CullingProcessStandin* a_process, void* a_frustum);
// CullWithCamera: GUESS(low); a helper on the camera argument and the stack process
void CullWithCamera(void* a_camera, CullingProcessStandin* a_process);
// UpdateWithCamera: GUESS(low); a second helper on the camera argument and the stack process
void UpdateWithCamera(void* a_camera, CullingProcessStandin* a_process);

void BGSTerrainManager::Function516960(void* a_camera)
{
    CullingProcessStandin process(0);
    process.camera = a_camera;
    SetFrustumOnProcess(&process, reinterpret_cast<std::uint8_t*>(a_camera) + 0x150);
    auto* field10 = reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(this) + 0x10);
    if (*field10) {
        CullWithCamera(a_camera, &process);
        UpdateWithCamera(a_camera, &process);
    }
}
