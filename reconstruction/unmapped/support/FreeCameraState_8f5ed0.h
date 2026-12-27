// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeCameraState_8f5ed0, OnExitState: CRASHLOGGER_PDB(59818@2026.10.24)
// InputSink_8f5ed0, PlayerControls_8f5ed0, MenuControls_8f5ed0, RemoveSink_8f5ed0, UpdateCursor_8f5ed0: GUESS(low); unregisters the camera input sink, restores saved float globals, and updates the cursor when exiting free camera
#pragma once

#include <cstdint>

struct InputSink_8f5ed0
{
    std::uint64_t unk00;  // 00
};

extern void* g_playerControls_8f5ed0;
extern void* g_menuControls_8f5ed0;
extern float g_savedX_8f5ed0;
extern float g_savedY_8f5ed0;
extern float g_curX_8f5ed0;
extern float g_curY_8f5ed0;
extern std::uint32_t g_cursorParam1_8f5ed0;
extern std::uint32_t g_cursorParam2_8f5ed0;

extern void RemoveSink_8f5ed0(void* controls, InputSink_8f5ed0* sink, std::uint32_t flag);
extern void UpdateCursor_8f5ed0(void* menu, std::uint32_t param1, std::uint32_t param2);

class FreeCameraState_8f5ed0
{
public:
    void OnExitState();

    std::uint8_t unk00[0x20];  // 00
    InputSink_8f5ed0 sink;     // 20
};
