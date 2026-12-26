// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function57c360, GfxValue_57c360, FixedBufString_57c360, Platform_57c360, AuthCallback_57c360, OnAuthResult_57d410, NotifyWaiting_57ce90, ReportError_57bcb0, InvokeGfx_cf6160, ReleaseGfx_cf6890, DispatchUiError, g_platform_57c360, g_username_3204d60, g_password_3204d70, g_uiActive_3204d10, g_gfxRoot_3204d20, g_waitMsg_18eec78, g_errorMsg_18eed80, g_errorMethod_18eed98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

using AuthCallback_57c360 = std::function<void(int, std::uint64_t)>;

struct GfxValue_57c360;

void ReleaseGfx_cf6890(void* a_owner, GfxValue_57c360* a_value, const void* a_data);
void InvokeGfx_cf6160(void* a_owner, const void* a_data, GfxValue_57c360* a_result, const char* a_name, const GfxValue_57c360* a_args, std::uint64_t a_numArgs, bool a_isDisplayObj);

struct GfxValue_57c360
{
    explicit GfxValue_57c360(const char* a_text) : owner00(nullptr), type08(4u), value10(a_text) {}

    ~GfxValue_57c360()
    {
        if (IsManagedValue()) {
            ReleaseGfx_cf6890(owner00, this, value10);
        }
    }

    bool IsManagedValue() const
    {
        return ((type08 >> 6) & 1u) != 0u;
    }

    void*         owner00;  // 00
    std::uint32_t type08;   // 08
    std::uint32_t unk0C;    // 0C
    const void*   value10;  // 10
};
static_assert(offsetof(GfxValue_57c360, type08) == 0x08, "GfxValue_57c360::type08 offset");
static_assert(offsetof(GfxValue_57c360, value10) == 0x10, "GfxValue_57c360::value10 offset");
static_assert(sizeof(GfxValue_57c360) == 0x18, "GfxValue_57c360 size");

struct FixedBufString_57c360
{
    void Set(const char* a_text, std::uint16_t a_hint);

    char*         data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(FixedBufString_57c360) == 0x10, "FixedBufString_57c360 size");

struct Platform_57c360
{
    std::uint64_t Authenticate(const char* a_username, const char* a_password, AuthCallback_57c360 a_callback);
};

extern Platform_57c360*      g_platform_57c360;
extern FixedBufString_57c360 g_username_3204d60;
extern FixedBufString_57c360 g_password_3204d70;
extern std::uint32_t         g_uiActive_3204d10;
extern GfxValue_57c360       g_gfxRoot_3204d20;
extern const char            g_waitMsg_18eec78[];
extern const char            g_errorMsg_18eed80[];
extern const char            g_errorMethod_18eed98[];

void OnAuthResult_57d410(int a_result, std::uint64_t a_requestId);
void NotifyWaiting_57ce90(const char* a_message);
void ReportError_57bcb0(std::uint32_t a_code);

bool Function57c360(const char* a_username, const char* a_password);
