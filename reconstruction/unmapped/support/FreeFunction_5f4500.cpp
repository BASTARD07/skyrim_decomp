// Source exposure: mixed (this project's unit for 0x5f4380; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: the function repeats Function5f4380 of the merged unmapped/support/FreeFunction_5f4380.cpp, with one more number for the platform.
// 0x5f4500 SendRequest_5f4500
#include "FreeFunction_5f4500.h"

// Sends a request for a_input to the platform and keeps its number, or reports the error. Gives the number, or -1.
std::int64_t SendRequest_5f4500(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, std::uint32_t a_number, PlatformMethod_5f4500 a_method)
{
    if (!GetSysUtil_1598ef0()->flag11F) {
        OnError_5f6f50(a_self, a_code, a_input, 0x30);
        return -1;
    }
    const RequestData_5f4380 data(a_input);
    const std::int64_t       handle = (g_platform_31e0138->*a_method)(data, a_number, &OnResult_5f9ea0);
    if (handle != -1) {
        Function5f7140(&a_self->sub08, a_code, a_input, handle);
    } else {
        OnError_5f6f50(a_self, a_code, a_input, 2);
    }
    return handle;
}
