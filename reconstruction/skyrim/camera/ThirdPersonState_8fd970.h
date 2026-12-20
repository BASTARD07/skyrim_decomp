// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::~ThirdPersonState, ThirdPersonState::Begin, ThirdPersonState::CanProcess, ThirdPersonState::End, ThirdPersonState::Update, ThirdPersonState::GetRotation, ThirdPersonState::ProcessButton, ThirdPersonState::GetTranslation, ThirdPersonState::SaveGame, ThirdPersonState::LoadGame, ThirdPersonState::Revert, ThirdPersonState::SetCameraHandle, ThirdPersonState::Unk_0A, ThirdPersonState::GetFreeRotationMode, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::UpdateRotation, ThirdPersonState::HandleLookInput, ThirdPersonState::posOffsetExpected: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, ButtonEvent, PlayerControlsData, BGSSaveFormBuffer, RefHandle, NiPoint2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState: GUESS(low); NiPoint3 constructor, NiPoint3 copy assignment
// g_cameraOverShoulderPosX, g_cameraOverShoulderPosZ, g_cameraOverShoulderCombatPosX, g_cameraOverShoulderCombatPosZ, g_cameraOverShoulderCombatAddY, unk20, unk68: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class InputEvent;
class ButtonEvent;
class PlayerControlsData;
class BGSSaveFormBuffer;
class RefHandle;
class NiPoint2;

template <class T> class BSTSmartPointer;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        const float lx = a_other.x;
        const float ly = a_other.y;
        const float lz = a_other.z;
        x = lx;
        y = ly;
        z = lz;
        return *this;
    }
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

extern float g_cameraOverShoulderPosX;
extern float g_cameraOverShoulderPosZ;
extern float g_cameraOverShoulderCombatPosX;
extern float g_cameraOverShoulderCombatPosZ;
extern float g_cameraOverShoulderCombatAddY;

class TESCameraState
{
public:
    virtual ~TESCameraState();

    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class ThirdPersonState : public TESCameraState
{
public:
    virtual ~ThirdPersonState() ;  // 00
    virtual void Begin() ;  // 01
    virtual bool CanProcess(InputEvent* a_event) ;  // 01
    virtual void End() ;  // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState) ;  // 03
    virtual void GetRotation(NiQuaternion& a_rotation) ;  // 04
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData) ;  // 04
    virtual void GetTranslation(NiPoint3& a_translation) ;  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 06
    virtual void LoadGame(BGSSaveFormBuffer* a_buf) ;  // 07
    virtual void Revert(BGSSaveFormBuffer* a_buf) ;  // 08
    virtual void SetCameraHandle(RefHandle& a_handle);  // 09
    virtual void Unk_0A(void);  // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);  // compared: 0x8fd970  // slot 0B
    virtual bool GetFreeRotationMode() const;  // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // 0D
    virtual void UpdateRotation();  // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);  // 0F

    std::uint8_t unk20[0x3C];  // 20
    NiPoint3     posOffsetExpected;  // 5C
    std::uint8_t unk68[0x80];  // 68
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
static_assert(offsetof(ThirdPersonState, posOffsetExpected) == 0x5C, "posOffsetExpected offset");
