// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1537420, CameraVec3, CameraState, gCameraState, gCameraPosition: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CameraVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CameraVec3) == 0x0C, "CameraVec3 size");

struct CameraState
{
    std::uint8_t unk00[0xA0];  // 00
    CameraVec3 position;       // A0
};
static_assert(offsetof(CameraState, position) == 0xA0, "CameraState::position offset");

extern CameraState* const gCameraState;
extern const CameraVec3 gCameraPosition;

void Function1537420();  // compared: 0x1537420
