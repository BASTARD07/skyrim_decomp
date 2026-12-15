// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// FreeCameraState::OnEnterState: CRASHLOGGER_PDB(59818@2026.10.24)
// FreeCameraState, FreeCameraState::unk30, TESCameraState, TESCameraState::unk08, TESCameraState::unk10, TESCameraState::unk18, PlayerInputHandler, PlayerInputHandler::unk08, PlayerControls, PlayerControls::RegisterHandler, g_playerControls: GUESS(low)
// CameraSink, CameraSink::SetFloatPair, CameraSink::SetRange, g_cameraSink, g_floatPairFirst, g_floatPairSecond, g_savedFirstValue, g_savedThirdValue, g_firstValue, g_thirdValue, g_newFirstValue, kRangeMin, kRangeMax: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class PlayerControls
{
public:
    void RegisterHandler(PlayerInputHandler* a_handler, bool a_flag);
};
extern PlayerControls* g_playerControls;

class CameraSink
{
public:
    void SetFloatPair(float* a_first, float* a_second);
    void SetRange(std::int32_t a_min, std::uint32_t a_max);
};
extern CameraSink* g_cameraSink;

extern float g_firstValue;
extern float g_thirdValue;
extern float g_newFirstValue;
extern float g_savedFirstValue;
extern float g_savedThirdValue;
extern float g_floatPairFirst;
extern float g_floatPairSecond;

constexpr std::int32_t kRangeMin = -1;
constexpr std::uint32_t kRangeMax = 0x80000000;

class FreeCameraState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual void OnEnterState();  // compared: 0x8f5e30

    std::uint8_t unk30[0x60];  // 30
};
static_assert(sizeof(FreeCameraState) == 0x90, "FreeCameraState size");
