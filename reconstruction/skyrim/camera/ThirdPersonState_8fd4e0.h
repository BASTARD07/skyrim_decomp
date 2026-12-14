// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fd4e0 ThirdPersonState::End
// Adapted bodies: none
// ThirdPersonState, ThirdPersonState::End, freeRotation, freeRotationEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerInputHandler, TESCameraState, TESCameraState::End: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls, PlayerControls::Function7af690, PlayerControls::Function7af3e0, g_playerControls31a5698, g_freeRotation331c658: GUESS(low); only the two calls and the two loads the body makes are declared
// unknown30, unknownB0, unknownC0, unknownC8, unknownDE, unkCC, unkDF, unkA0: GUESS(low); offsets read from the listing and the CrashLogger layout
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class PlayerInputHandler;

// PlayerControls: GUESS(low); the singleton the controls walk via 0x31a5698.
class PlayerControls
{
public:
    bool Function7af690(PlayerInputHandler* a_handler) const;
    void Function7af3e0(PlayerInputHandler* a_handler);
};

extern PlayerControls* g_playerControls31a5698;

struct NiPoint2
{
    float x;
    float y;
};
extern NiPoint2 g_freeRotation331c658;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();

    std::uint32_t refCount;   // 08
    std::uint32_t unknown0C;  // 0C
    void* camera;             // 10
    std::uint32_t id;         // 18
    std::uint32_t unknown1C;  // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState community size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: the community declaration uses an atomic reference counter at this field.
    volatile long _refCount;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject community size");

class NiAVObject : public NiRefObject
{
public:
};

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    void End();  // compared: 0x8fd4e0  // slot 02

    std::uint8_t unknown30[0x70];   // 30
    NiAVObject*  unkA0;             // A0
    std::uint8_t unknownA8[0x24];   // A8
    std::uint32_t unkCC;            // CC
    std::uint32_t unknownD0;        // D0
    float        freeRotation[2];   // D4
    bool         freeRotationEnabled;  // DC
    std::uint8_t unknownDD[2];      // DD
    bool         unkDF;             // DF
    std::uint8_t unknownE0[0x8];    // E0
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
static_assert(offsetof(ThirdPersonState, unkA0) == 0xA0, "unkA0 offset");
static_assert(offsetof(ThirdPersonState, unkCC) == 0xCC, "unkCC offset");
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "freeRotation offset");
static_assert(offsetof(ThirdPersonState, freeRotationEnabled) == 0xDC, "freeRotationEnabled offset");
static_assert(offsetof(ThirdPersonState, unkDF) == 0xDF, "unkDF offset");
