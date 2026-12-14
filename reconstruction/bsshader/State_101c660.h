// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// State: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCamera: EXE_RTTI
// SetCameraData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function101c660, CameraStateData, ViewPortData, CameraStateArray, g_defaultCameraState, BuildCameraStateData, ApplyCameraStateData, FindCameraState, FindCameraStateRange, left, right, top, bottom, referenceCamera, useJitter, viewPort, cameraStates, data, capacity, size, unknown00, unknown08, unknown0C, unknown285: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ViewPortData
{
    float left;    // 00
    float right;   // 04
    float top;     // 08
    float bottom;  // 0C
};

struct NiCamera
{
    std::uint8_t unknown00[0x174];  // 000
    ViewPortData viewPort;          // 174
};

struct CameraStateData
{
    NiCamera*    referenceCamera;    // 000
    std::uint8_t unknown08[0x27C];   // 008
    bool         useJitter;          // 284
    std::uint8_t unknown285[0xB];    // 285
};
static_assert(sizeof(CameraStateData) == 0x290, "CameraStateData size");

struct CameraStateArray
{
    CameraStateData* data;       // 00
    std::uint32_t    capacity;   // 08
    std::uint32_t    unknown0C;  // 0C
    std::uint32_t    size;       // 10
};

extern CameraStateData g_defaultCameraState;

class State
{
public:
    void Function101c660(NiCamera* a_camera, std::uint32_t a_flags);  // compared: 0x101c660
    void BuildCameraStateData(CameraStateData* a_state, NiCamera* a_camera, bool a_useJitter, bool a_flag9);
    void ApplyCameraStateData(CameraStateData* a_state, const ViewPortData* a_viewPort, std::uint32_t a_flags);

    static void FindCameraStateRange(CameraStateData* a_begin, CameraStateData* a_end,
                                     NiCamera* a_camera, bool a_useJitter, CameraStateData*& a_out)
    {
        for (CameraStateData* it = a_begin; it != a_end; ++it) {
            if (it->referenceCamera == a_camera && it->useJitter == a_useJitter) {
                a_out = it;
                break;
            }
        }
    }

    CameraStateData* FindCameraState(NiCamera* a_camera, bool a_useJitter)
    {
        CameraStateData* result = nullptr;
        std::uint32_t    count = cameraStates.size;
        if (count == 0) {
            return nullptr;
        }
        CameraStateData* begin = cameraStates.data;
        FindCameraStateRange(begin, begin + count, a_camera, a_useJitter, result);
        return result;
    }

    std::uint8_t     unknown00[0xB8];  // 000
    CameraStateArray cameraStates;     // 0B8
};
static_assert(offsetof(State, cameraStates) == 0xB8, "cameraStates offset");
