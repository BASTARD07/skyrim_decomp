// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x57c360
// 0x57c360 Function57c360
#include "FreeFunction_57c360.h"

// Builds the error argument and invokes the UI error method when a_uiActive is nonzero and the root is an object.
inline void DispatchUiError(std::uint32_t a_uiActive)
{
    GfxValue_57c360 errorArg(g_errorMsg_18eed80);
    if (a_uiActive != 0u) {
        const std::uint32_t kind = g_gfxRoot_3204d20.type08 & 0x8Fu;
        if (kind >= 2u) {
            InvokeGfx_cf6160(
                g_gfxRoot_3204d20.owner00,
                g_gfxRoot_3204d20.value10,
                nullptr,
                g_errorMethod_18eed98,
                &errorArg,
                1u,
                kind == 8u);
        }
    }
}

// Validates credentials, starts platform authentication, stores credentials, and reports status or failure to the UI.
bool Function57c360(const char* a_username, const char* a_password)
{
    if (!a_username || *a_username == 0 || !a_password || *a_password == 0) {
        return false;
    }

    const std::uint64_t requestId = g_platform_57c360->Authenticate(a_username, a_password, &OnAuthResult_57d410);
    g_username_3204d60.Set(a_username, 0u);
    g_password_3204d70.Set(a_password, 0u);

    if (requestId != static_cast<std::uint64_t>(-1)) {
        NotifyWaiting_57ce90(g_waitMsg_18eec78);
        return true;
    }

    if (g_uiActive_3204d10 != 0u) {
        DispatchUiError(g_uiActive_3204d10);
    } else {
        ReportError_57bcb0(0x1Eu);
    }

    return false;
}
