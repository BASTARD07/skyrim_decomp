// Source exposure: mixed (pinned image listing and authorized sibling hints).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// GetTranslation: Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/FreeCameraState.cpp:25
// FreeCameraState, FreeCameraState::GetTranslation: SIBLING(fo4-private@1b765c70, author-permission)
// OnExitState: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// gCameraMover, gCameraState, gZoomSpeed, gZoomTarget, ResetMoverDistance, SetZoomLimits: GUESS(low); the exit path's global and callees
// 0x8f60a0 FreeCameraState::GetTranslation
// 0x8f5ed0 FreeCameraState::OnExitState
#pragma once
#include <cstdint>

struct NiPoint3
{
    float x, y, z;
};

extern void* gCameraMover;          // 0x1431A5698
extern void* gCameraState;          // 0x1431A5690
extern float gZoomSpeed;            // written 0.05f on exit
extern float gZoomTarget;           // written 0.15f on exit
extern std::uint32_t gMoverDistanceMin;  // 0x1420BA1E8
extern std::uint32_t gMoverDistanceMax;  // 0x1420BA1EC
void ResetMoverDistance(void* a_mover, const void* a_target);
void SetZoomLimits(void* a_state, std::uint32_t a_min, std::uint32_t a_max);

class FreeCameraState
{
public:
    void OnExitState();
    void GetTranslation(NiPoint3& value) const;
private:
    std::uint64_t unknown00[4];
    NiPoint3 translation;  // 20
};
