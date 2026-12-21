// Source exposure: mixed (pinned image listing; authorized sibling hints; community name list).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// FreeCameraState: SIBLING(fo4-private@1b765c70, author-permission)
// OnExitState: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiPoint3, gCameraMover, gCameraState, gZoomSpeed, gZoomTarget, gZoomSpeedDefault, gZoomTargetDefault, gMoverDistanceMin, gMoverDistanceMax, ResetMoverDistance, SetZoomLimits, unknown00, translation: GUESS(low)
#pragma once
#include <cstdint>

struct NiPoint3
{
    float x, y, z;
};

extern void* gCameraMover;          // RVA 0x31a5698
extern void* gCameraState;          // RVA 0x31a5690
extern float gZoomSpeedDefault;     // RVA 0x3255ac0
extern float gZoomTargetDefault;    // RVA 0x3255ac4
extern float gZoomSpeed;            // RVA 0x20ccdb8
extern float gZoomTarget;           // RVA 0x20b8328
extern std::uint32_t gMoverDistanceMin;  // RVA 0x20ba1e8
extern std::uint32_t gMoverDistanceMax;  // RVA 0x20ba1ec
void ResetMoverDistance(void* a_mover, const void* a_target);
void SetZoomLimits(void* a_state, std::uint32_t a_min, std::uint32_t a_max);

class FreeCameraState
{
public:
    void OnExitState();
private:
    std::uint64_t unknown00[4];
    NiPoint3 translation;  // 20
};
