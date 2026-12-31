// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetWindowPosition, RequestWindowResize, SetWindowActiveState, IsGamepadEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// Function65f270, Main_65f270, CursorManager_65f270, InputDeviceManager_65f270, Renderer_65f270, WindowPos_65f270, Rect_65f270, SetActive, SetCursorVisible, ResetDevices, quitGame, gameActive, unk00, unk11, hwnd, hwndInsertAfter, x, y, cx, cy, flags, left, top, right, bottom, g_main_65f270, g_blockDeactivate_65f270, g_ncDeactivated_65f270, g_cursorManager_65f270, g_inputManager_65f270, g_renderer_65f270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WindowPos_65f270
{
    void* hwnd;             // 00
    void* hwndInsertAfter;  // 08
    std::int32_t x;         // 10
    std::int32_t y;         // 14
    std::int32_t cx;        // 18
    std::int32_t cy;        // 1C
    std::uint32_t flags;    // 20
};
static_assert(offsetof(WindowPos_65f270, x) == 0x10, "WindowPos_65f270::x offset");
static_assert(offsetof(WindowPos_65f270, cy) == 0x1C, "WindowPos_65f270::cy offset");

struct Rect_65f270
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(Rect_65f270) == 0x10, "Rect_65f270 size");

struct Main_65f270
{
    void SetActive(bool a_active);

    std::uint8_t unk00[0x10];  // 00
    bool quitGame;             // 10
    std::uint8_t unk11[0x2];   // 11
    bool gameActive;           // 13
};
static_assert(offsetof(Main_65f270, quitGame) == 0x10, "Main_65f270::quitGame offset");
static_assert(offsetof(Main_65f270, gameActive) == 0x13, "Main_65f270::gameActive offset");

struct CursorManager_65f270
{
    void SetCursorVisible(bool a_visible);
};

struct InputDeviceManager_65f270
{
    void ResetDevices(bool a_arg);
    bool IsGamepadEnabled();
};

struct Renderer_65f270
{
    void SetWindowPosition(std::uint32_t a_windowID, std::int32_t a_x, std::int32_t a_y);
    void RequestWindowResize(std::uint32_t a_width, std::uint32_t a_height);
    void SetWindowActiveState(bool a_active);
};

extern Main_65f270* g_main_65f270;
extern void* g_blockDeactivate_65f270;
extern bool g_ncDeactivated_65f270;
extern CursorManager_65f270* g_cursorManager_65f270;
extern InputDeviceManager_65f270* g_inputManager_65f270;
extern Renderer_65f270 g_renderer_65f270;

std::int64_t Function65f270(void* a_hWnd, std::uint32_t a_uMsg, std::uint64_t a_wParam, std::int64_t a_lParam);  // compared: 0x65f270
