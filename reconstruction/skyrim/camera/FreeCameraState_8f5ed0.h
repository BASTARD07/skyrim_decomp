// Source exposure: mixed (pinned image listing; authorized sibling hints; community name list).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// FreeCameraState: SIBLING(fo4-private@1b765c70, author-permission)
// FreeCameraState::OnExitState: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeCameraState::End: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the inventory name of this slot
// The CrashLogger PDB names the slot OnExitState; the inventory's community name for it is End.
// TESCameraState, PlayerInputHandler, gCameraMover, gCameraState, gZoomSpeed, gZoomTarget, gZoomSpeedDefault, gZoomTargetDefault, gMoverDistanceMin, gMoverDistanceMax, ResetMoverDistance, SetZoomLimits: GUESS(low)
// FreeCameraState: STANDIN SIBLING(fo4-private@1b765c70, author-permission); partial view that only carries the two base subobjects
#pragma once
#include <cstdint>

class TESCameraState
{
public:
    virtual ~TESCameraState();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();

    std::uint64_t unk08;
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

extern void* gCameraMover;          // RVA 0x31a5698
extern void* gCameraState;          // RVA 0x31a5690
extern float gZoomSpeedDefault;     // RVA 0x3255ac0
extern float gZoomTargetDefault;    // RVA 0x3255ac4
extern float gZoomSpeed;            // RVA 0x20ccdb8
extern float gZoomTarget;           // RVA 0x20b8328
extern std::uint32_t gMoverDistanceMin;  // RVA 0x20ba1e8
extern std::uint32_t gMoverDistanceMax;  // RVA 0x20ba1ec
void ResetMoverDistance(void* a_mover, PlayerInputHandler* a_handler);
void SetZoomLimits(void* a_state, std::uint32_t a_min, std::uint32_t a_max);

class FreeCameraState : public TESCameraState, public PlayerInputHandler
{
public:
    void OnExitState();
};
static_assert(sizeof(FreeCameraState) == 0x30, "FreeCameraState is a partial view here");
