// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SystemEventAdapter, SystemEventAdapter::ProcessEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SystemEvent, SystemState, SystemHandler, g_systemState, g_systemHandler, eventType, isSuspended, handled, OnSystemActivate, SetSuspended, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SystemEvent
{
    std::uint8_t unknown00[0x10];  // 00
    std::uint32_t eventType;       // 10
};

struct SystemState
{
    std::uint8_t unknown00[0x83];  // 00
    bool isSuspended;              // 83
};

class SystemHandler
{
public:
    void OnSystemActivate();           // external: 0x1257fb0
    void SetSuspended(bool a_active);  // external: 0x1257fd0
};

extern SystemState* g_systemState;
extern SystemHandler* g_systemHandler;

class SystemEventAdapter
{
public:
    virtual ~SystemEventAdapter();
    virtual std::uint32_t ProcessEvent(const SystemEvent* a_event, void* a_eventSource);  // compared: 0x651110

    bool handled;  // 08
};
static_assert(sizeof(SystemEventAdapter) == 0x10, "SystemEventAdapter size");
