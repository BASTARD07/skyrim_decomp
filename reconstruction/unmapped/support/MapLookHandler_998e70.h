// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapLookHandler, MapLookHandler::ProcessThumbstick: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl::AddRef, GRefCountImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// ThumbstickEvent, MapCameraTarget, MapMenu, MapMenuPtr, LookInputManager, ThumbstickDelta, g_lookInputManager, g_thumbstickScale, TransformThumbstickInput, ApplyLookDelta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ThumbstickDelta
{
    ThumbstickDelta(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;
    float y;
};

struct ThumbstickEvent
{
    std::uint8_t unk00[0x28];
    float xValue;
    float yValue;
};
static_assert(offsetof(ThumbstickEvent, xValue) == 0x28, "ThumbstickEvent::xValue offset");
static_assert(offsetof(ThumbstickEvent, yValue) == 0x2C, "ThumbstickEvent::yValue offset");

struct MapCameraTarget
{
    float pitch;
    float yaw;
};

struct MapMenu
{
    void AddRef();
    void Release();

    std::uint8_t unk00[0x304A0];
    MapCameraTarget lookTarget;
};
static_assert(offsetof(MapMenu, lookTarget) == 0x304A0, "MapMenu::lookTarget offset");

struct MapMenuPtr
{
    MapMenu* ptr;

    explicit MapMenuPtr(MapMenu* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    ~MapMenuPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct LookInputManager;
extern LookInputManager* g_lookInputManager;
extern float g_thumbstickScale;

void TransformThumbstickInput(LookInputManager* a_manager, ThumbstickDelta* a_delta);
void ApplyLookDelta(MapCameraTarget* a_target, float a_pitchDelta, float a_yawDelta);

class MapLookHandler
{
public:
    bool ProcessThumbstick(ThumbstickEvent* a_event);  // compared: 0x998e70

    std::uint8_t unk00[0x10];
    MapMenu* mapMenu;
    std::uint8_t unk18[0x08];
};
static_assert(offsetof(MapLookHandler, mapMenu) == 0x10, "MapLookHandler::mapMenu offset");
static_assert(sizeof(MapLookHandler) == 0x20, "MapLookHandler size");
