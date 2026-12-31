// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x65f270 Function65f270
// Adapted bodies: none.
// kWmDestroy_65f270, kWmSize_65f270, kWmActivate_65f270, kWmWindowPosChanged_65f270, kWmNcHitTest_65f270, kWmNcActivate_65f270, kWmSysKeyUp_65f270, kWmSysCommand_65f270, kWmMouseMove_65f270, kWmImeSetContext_65f270, kWmDpiChanged_65f270, kWaInactive_65f270, kWaActive_65f270, kWaClickActive_65f270, kHtClient_65f270, kScScreenSave_65f270, kScMonitorPower_65f270, kSwpNoZOrderNoActivate_65f270, dpiScaledMetric, currentDpi: GUESS(low)
#include "FreeFunction_65f270.h"

extern "C" __declspec(dllimport) std::int64_t __stdcall DefWindowProcA(
    void* a_hWnd, std::uint32_t a_uMsg, std::uint64_t a_wParam, std::int64_t a_lParam);
extern "C" __declspec(dllimport) std::int32_t __stdcall MulDiv(
    std::int32_t a_number, std::int32_t a_numerator, std::int32_t a_denominator);
extern "C" __declspec(dllimport) std::int32_t __stdcall SetWindowPos(
    void* a_hWnd, void* a_hWndInsertAfter, std::int32_t a_x, std::int32_t a_y,
    std::int32_t a_cx, std::int32_t a_cy, std::uint32_t a_flags);

namespace
{
    constexpr std::uint32_t kWmDestroy_65f270 = 0x0002;
    constexpr std::uint32_t kWmSize_65f270 = 0x0005;
    constexpr std::uint32_t kWmActivate_65f270 = 0x0006;
    constexpr std::uint32_t kWmWindowPosChanged_65f270 = 0x0047;
    constexpr std::uint32_t kWmNcHitTest_65f270 = 0x0084;
    constexpr std::uint32_t kWmNcActivate_65f270 = 0x0086;
    constexpr std::uint32_t kWmSysKeyUp_65f270 = 0x0105;
    constexpr std::uint32_t kWmSysCommand_65f270 = 0x0112;
    constexpr std::uint32_t kWmMouseMove_65f270 = 0x0200;
    constexpr std::uint32_t kWmImeSetContext_65f270 = 0x0281;
    constexpr std::uint32_t kWmDpiChanged_65f270 = 0x02E0;

    constexpr std::uint16_t kWaInactive_65f270 = 0;
    constexpr std::uint16_t kWaActive_65f270 = 1;
    constexpr std::uint16_t kWaClickActive_65f270 = 2;
    constexpr std::int64_t kHtClient_65f270 = 1;
    constexpr std::uint16_t kScScreenSave_65f270 = 0xF140;
    constexpr std::uint16_t kScMonitorPower_65f270 = 0xF170;
    constexpr std::uint32_t kSwpNoZOrderNoActivate_65f270 = 0x0014;
}

// Main application window procedure handling lifecycle, activation, sizing, input, and DPI messages.
std::int64_t Function65f270(void* a_hWnd, std::uint32_t a_uMsg, std::uint64_t a_wParam, std::int64_t a_lParam)
{
    static std::int32_t dpiScaledMetric = -1;
    static std::int32_t currentDpi = -1;

    switch (a_uMsg) {
    case kWmDestroy_65f270:
        if (g_main_65f270) {
            g_main_65f270->quitGame = true;
        }
        break;

    case kWmSize_65f270:
        g_renderer_65f270.RequestWindowResize(
            static_cast<std::uint16_t>(a_lParam),
            static_cast<std::uint16_t>(static_cast<std::uint64_t>(a_lParam) >> 16));
        return 0;

    case kWmActivate_65f270:
        switch (static_cast<std::uint16_t>(a_wParam)) {
        case kWaInactive_65f270:
            if (g_main_65f270 && g_main_65f270->gameActive && !g_blockDeactivate_65f270) {
                g_main_65f270->SetActive(false);
            }
            if (g_cursorManager_65f270) {
                g_cursorManager_65f270->SetCursorVisible(true);
            }
            g_renderer_65f270.SetWindowActiveState(false);
            return 0;

        case kWaActive_65f270:
        case kWaClickActive_65f270:
            if (static_cast<std::uint16_t>(a_wParam >> 16) == 0 && g_main_65f270) {
                g_main_65f270->SetActive(true);
            }
            g_renderer_65f270.SetWindowActiveState(true);
            if (g_inputManager_65f270) {
                g_inputManager_65f270->ResetDevices(false);
            }
            if (g_cursorManager_65f270) {
                g_cursorManager_65f270->SetCursorVisible(false);
            }
            return 0;

        default:
            return 0;
        }

    case kWmWindowPosChanged_65f270: {
        const auto* const pos = reinterpret_cast<const WindowPos_65f270*>(a_lParam);
        g_renderer_65f270.SetWindowPosition(0, pos->x, pos->y);
        g_renderer_65f270.RequestWindowResize(pos->cx, pos->cy);
        return 0;
    }

    case kWmNcHitTest_65f270: {
        const std::int64_t hit = DefWindowProcA(a_hWnd, a_uMsg, a_wParam, a_lParam);
        if (g_cursorManager_65f270) {
            g_cursorManager_65f270->SetCursorVisible(hit != kHtClient_65f270);
        }
        return hit;
    }

    case kWmNcActivate_65f270:
        if (a_wParam == 0) {
            g_ncDeactivated_65f270 = true;
        }
        break;

    case kWmSysKeyUp_65f270:
        return 0;

    case kWmSysCommand_65f270:
        if (g_inputManager_65f270 && g_inputManager_65f270->IsGamepadEnabled()) {
            switch (static_cast<std::uint16_t>(a_wParam)) {
            case kScScreenSave_65f270:
            case kScMonitorPower_65f270:
                return 0;
            default:
                break;
            }
        }
        break;

    case kWmMouseMove_65f270:
        return 0;

    case kWmImeSetContext_65f270:
        return DefWindowProcA(a_hWnd, a_uMsg, a_wParam, 0);

    case kWmDpiChanged_65f270: {
        dpiScaledMetric = MulDiv(5, currentDpi, 96);
        currentDpi = static_cast<std::uint16_t>(a_wParam >> 16);
        const auto* const rect = reinterpret_cast<const Rect_65f270*>(a_lParam);
        SetWindowPos(
            a_hWnd,
            nullptr,
            rect->left,
            rect->top,
            rect->right - rect->left,
            rect->bottom - rect->top,
            kSwpNoZOrderNoActivate_65f270);
        g_renderer_65f270.SetWindowPosition(0, rect->left, rect->top);
        g_renderer_65f270.RequestWindowResize(rect->right - rect->left, rect->bottom - rect->top);
        return 0;
    }

    default:
        break;
    }

    return DefWindowProcA(a_hWnd, a_uMsg, a_wParam, a_lParam);
}
