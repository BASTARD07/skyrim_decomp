// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidBoxEventAdapter::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementAvoidBoxEventAdapter, AvoidBoxEvent_650910, AvoidBoxManager_650910, ScopedTlsTag_650910, g_avoidBoxManager_650910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AvoidBoxEvent_650910
{
    std::uint32_t type;  // 0x00
};

struct AvoidBoxManager_650910
{
    void Notify(std::uint32_t a_flag);  // 0x1210df0
};

extern AvoidBoxManager_650910* g_avoidBoxManager_650910;  // rva: 0x3230010

class MovementAvoidBoxEventAdapter
{
public:
    std::uint32_t Func2(const AvoidBoxEvent_650910* a_event);  // compared: 0x650910
};
