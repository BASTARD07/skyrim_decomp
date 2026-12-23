// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12a6280 Function12a6280

#include "FreeFunction_12a6280.h"

// Clears *a_out, checks readiness on a_self->state00 and g_mgr_33516e0, starts a synchronous request with a capturing callback, waits on the handle, and returns the resulting status code.
std::uint32_t Function12a6280(Self_12a6280* a_self, std::uint32_t* a_out)
{
    // NOTE: original function does not check a_self or a_out for null.
    *a_out = 0u;
    std::uint32_t status = 2u;
    if (a_self->state00 == nullptr || a_self->state00->ready0A == 0u || !Check_12904a0(g_mgr_33516e0)) {
        return 5u;
    }

    const std::int64_t handle = Start_12a6360(a_self, [&status, a_out]() {
        (void)status;
        (void)a_out;
    });
    if (handle != -1) {
        Wait_12b2be0(handle);
        return status;
    }

    return 1u;
}
