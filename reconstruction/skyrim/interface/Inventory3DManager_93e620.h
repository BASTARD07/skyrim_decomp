// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original; the pinned image listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// Inventory3DManager, Inventory3DManager::ProcessMouseMove: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager::ApplyDelta, MouseMoveEvent, MouseMoveEvent::unk00, MouseMoveEvent::dx, MouseMoveEvent::dy: GUESS(low)
// MouseTarget, NotifyMouseTarget, g_mouseTarget, g_mouseMoveEnabled, g_mouseLookGain, g_mouseDeltaScale: GUESS(low)
#pragma once

#include <cstdint>

// Mouse movement event; the two deltas are signed integers.
struct MouseMoveEvent
{
    std::uint8_t unk00[0x28];  // 00
    std::int32_t dx;           // 28
    std::int32_t dy;           // 2C
};
static_assert(sizeof(MouseMoveEvent) == 0x30, "MouseMoveEvent size");

class MouseTarget;

// guess: global pointer to the object that receives mouse deltas
extern MouseTarget* g_mouseTarget;

// guess: global flag that enables mouse move handling
extern bool g_mouseMoveEnabled;

// guess: global gain multiplied with the delta scale
extern float g_mouseLookGain;

// guess: scale applied to the mouse deltas
extern float g_mouseDeltaScale;

// guess: callee that receives a two-float delta for the target
void NotifyMouseTarget(MouseTarget* a_target, const float* a_delta);

class Inventory3DManager
{
public:
    // guess: callee that applies a two-float delta
    void ApplyDelta(const float* a_delta);

    bool ProcessMouseMove(MouseMoveEvent* a_event);
};
