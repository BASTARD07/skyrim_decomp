// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_5f4380.h and FreeFunction_5f7140.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0x5f4500 (unmapped/support/FreeFunction_5f4500.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x5f5350 SendReport_5f5350
// CI hash: 0x5f5350 ?SendReport_5f5350@@YA_JPEAUManager_5f4380@@IPEBXIPEBD@Z
// Adapted bodies: SendReport_5f5350 from the accepted unmapped/support/FreeFunction_5f4500.cpp (0x5f4500).
#include "FreeFunction_5f5350.h"

// Reports a piece of content to the platform and queues the request, or notes why it could not be sent.
std::int64_t SendReport_5f5350(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, std::uint32_t a_number, const char* a_text)
{
    if (!GetSysUtil_1598ef0()->flag11F) {
        OnError_5f6f50(a_self, a_code, a_input, 0x30);
        return -1;
    }
    RequestData_5f4380 checked;
    checked.Read125ad40(a_input);
    // NOTE: original ignores the answer; presumably what is left of a check in builds for testing
    RequestData_5f4380::IsValid125b1d0(checked);
    const std::int64_t handle = g_platform_31e0138->Report1255450(RequestData_5f4380(a_input), a_number, a_text, &OnResult_5f9ea0);
    if (handle != -1) {
        // the merged callee declares the number of the request as a pointer; sub08 is only the start of its queue
        Function5f7140(reinterpret_cast<Queue5f7140*>(&a_self->sub08), a_code, const_cast<void*>(a_input), reinterpret_cast<void*>(handle));
    } else {
        OnError_5f6f50(a_self, a_code, a_input, 2);
    }
    return handle;
}
