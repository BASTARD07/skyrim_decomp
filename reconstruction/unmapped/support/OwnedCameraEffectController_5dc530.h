// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// OwnedCameraEffectController, OwnedCameraEffectController::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraLoadBuffer, CameraBaseForm, CameraRefObject, g_cameraFormRtti, g_cameraForm10Rtti, g_cameraForm18Rtti, g_cameraDefaultNode, LookupCameraFormByID, LoadDataEndian, ReadHandle, ReadFormID, DeleteThis, refCount, handle08, form10, form18, handle20, node28, field30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint8_t g_cameraFormRtti[];
extern std::uint8_t g_cameraForm10Rtti[];
extern std::uint8_t g_cameraForm18Rtti[];

struct CameraBaseForm;

struct CameraLoadBuffer {
    void LoadDataEndian(void* a_dst, std::uint32_t a_count, std::uint32_t a_elemSize);
    void ReadHandle(std::uint32_t* a_outHandle);
    void ReadFormID(std::uint32_t* a_outFormID);
};

CameraBaseForm* LookupCameraFormByID(std::uint32_t a_formID);

class CameraRefObject {
public:
    virtual ~CameraRefObject();
    virtual void DeleteThis();

    long refCount;
};
static_assert(offsetof(CameraRefObject, refCount) == 0x08, "refCount offset mismatch");

extern CameraRefObject* g_cameraDefaultNode;

class OwnedCameraEffectController {
public:
    virtual ~OwnedCameraEffectController();

    void LoadGame(CameraLoadBuffer* a_buf);

    std::uint32_t handle08;
    std::uint32_t unk0C;
    void* form10;
    void* form18;
    std::uint32_t handle20;
    std::uint32_t unk24;
    CameraRefObject* node28;
    std::uint8_t field30;
};
static_assert(offsetof(OwnedCameraEffectController, handle08) == 0x08, "handle08 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, form10) == 0x10, "form10 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, form18) == 0x18, "form18 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, handle20) == 0x20, "handle20 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, node28) == 0x28, "node28 offset mismatch");
static_assert(offsetof(OwnedCameraEffectController, field30) == 0x30, "field30 offset mismatch");
