// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from the community headers and the CrashLogger layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// DragonCameraState, DragonCameraState::LoadGame, ThirdPersonState, ThirdPersonState::LoadGame, TESCameraState, PlayerInputHandler: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// DragonCameraState::cameraHandle, DragonCameraState::unknownEC, DragonCameraState::unknownF0: GUESS(low); fields read at E8, EC, F0
// g_dragonCameraTargetsPlayer20b3eb8: GUESS(low); the byte at 0x20b3eb8 that decides whether the dragon camera target is the player
// g_playerCamera31a5478, PlayerCamera, PlayerCamera::SetCameraTarget, CreateHandle17e4b0, TESObjectREFR, TESForm: GUESS(low); same declarations as the HorseCameraState_8f6eb0 unit
// Actor: EXE_RTTI; the type descriptor the load's dynamic cast names
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle, BSPointerHandleLookup, HandleEntry, BSHandleRefObject: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class TESCamera;
class NiPoint3;
class NiQuaternion;
struct NiPoint2;
class InputEvent;
class ButtonEvent;
class PlayerControlsData;
class MotionGestureEvent;
class SixaxisEvent;
class ThumbstickEvent;
class MouseMoveEvent;
class RefHandle;
template <class T>
class BSTSmartPointer;

class TESCameraState
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    std::uint32_t refCount;  // 08
    std::uint32_t unknown0C;     // 0C
    TESCamera* camera;       // 10
    std::uint32_t id;        // 18
    std::uint32_t unknown1C;     // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                     // 00
    virtual bool CanProcess(InputEvent* a_event);                                      // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);    // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);  // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);  // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);      // 06

    bool inputEventHandlingEnabled;  // 08
    std::uint8_t unknown09[7];           // 09
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class BGSLoadFormBuffer
{
public:
    virtual ~BGSLoadFormBuffer();
    virtual std::uint8_t GetVersion();

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_count);
    bool ReadFormID(std::uint32_t& a_formID);
    void ReadBSFixedString(BSFixedString& a_name);
};

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ~ThirdPersonState() override;                                        // 00
    void Begin() override;                                               // 01
    void End() override;                                                 // 02
    void SaveGame(BGSSaveFormBuffer* a_buf) override;                    // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                    // 07
    void Revert(BGSLoadFormBuffer* a_buf) override;                      // 08
    bool CanProcess(InputEvent* a_event) override;                       // 01
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 06
    virtual void SetCameraHandle(RefHandle& a_handle);                   // 09
    virtual void Unk_0A();                                               // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);                 // 0B
    virtual bool GetFreeRotationMode() const;                            // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);             // 0D
    virtual void UpdateRotation();                                       // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);               // 0F

    std::uint8_t unk30[0xB8];  // 30
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

class Actor : public TESObjectREFR
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class PlayerCamera
{
public:
    void SetCameraTarget(TESObjectREFR* a_target);  // callee at 0x8fb250
};

extern PlayerCamera* g_playerCamera31a5478;
extern const std::uint32_t kNullHandle;
extern bool g_dragonCameraTargetsPlayer20b3eb8;

void CreateHandle17e4b0(BSPointerHandle<TESObjectREFR>& a_handle, TESObjectREFR* a_target);  // callee at 0x17e4b0

class DragonCameraState : public ThirdPersonState
{
public:
    ~DragonCameraState() override;                              // 00
    void Begin() override;                                     // 01
    void End() override;                                       // 02
    void SaveGame(BGSSaveFormBuffer* a_buf) override;          // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;          // 07
    void Revert(BGSLoadFormBuffer* a_buf) override;            // 08
    void SetCameraHandle(RefHandle& a_handle) override;        // 09
    void Unk_0A() override;                                    // 0A
    void ProcessWeaponDrawnChange(bool a_drawn) override;      // 0B
    bool GetFreeRotationMode() const override;                 // 0C
    void SetFreeRotationMode(bool a_weaponSheathed) override;  // 0D
    void HandleLookInput(const NiPoint2& a_input) override;       // 0F

    BSPointerHandle<TESObjectREFR> cameraHandle;  // E8
    float unknownEC;                              // EC
    std::uint8_t unknownF0;                       // F0
    std::uint8_t unknownF1[0x1F];                     // F1
};
static_assert(offsetof(DragonCameraState, cameraHandle) == 0xE8, "DragonCameraState::cameraHandle offset");
static_assert(offsetof(DragonCameraState, unknownEC) == 0xEC, "DragonCameraState::unknownEC offset");
static_assert(offsetof(DragonCameraState, unknownF0) == 0xF0, "DragonCameraState::unknownF0 offset");
static_assert(sizeof(DragonCameraState) == 0x110, "DragonCameraState size");
