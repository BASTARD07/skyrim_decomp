// Source exposure: mixed (this project's unit for 0x5f4380; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// PlatformMethod_5f4500, Function5f7140, a_requests, a_code, a_input, a_handle, SendRequest_5f4500, a_self, a_number, a_method, data, handle: GUESS(low)
// Platform_5f4380, RequestData_5f4380, AuthCallback_5f4380, Manager_5f4380, GetSysUtil_1598ef0, flag11F, OnError_5f6f50, g_platform_31e0138, OnResult_5f9ea0, sub08: from the included headers, labelled there
#pragma once

#include "FreeFunction_5f4380.h"

#include <cstdint>

// A request of the platform that takes a number besides the data; the merged Function5f4380 is for the ones that take none.
using PlatformMethod_5f4500 = std::int64_t (Platform_5f4380::*)(RequestData_5f4380, std::uint32_t, AuthCallback_5f4380);

void Function5f7140(void* a_requests, std::uint32_t a_code, const void* a_input, std::int64_t a_handle);  // callee at 0x5f7140

std::int64_t SendRequest_5f4500(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, std::uint32_t a_number, PlatformMethod_5f4500 a_method);  // compared: 0x5f4500
