// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_5f4380.h and FreeFunction_5f7140.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0x5f4500 (unmapped/support/FreeFunction_5f4500.cpp).
// SPDX-License-Identifier: CC0-1.0
// SendReport_5f5350, a_self, a_code, a_input, a_number, a_text, checked, handle: GUESS(low)
// Manager_5f4380, RequestData_5f4380, GetSysUtil_1598ef0, OnError_5f6f50, g_platform_31e0138, OnResult_5f9ea0, Function5f7140, Queue5f7140, IsValid125b1d0, Read125ad40, Report1255450, flag11F, sub08: from the included headers, labelled there
#pragma once

#include "FreeFunction_5f4380.h"
#include "FreeFunction_5f7140.h"

#include <cstdint>

std::int64_t SendReport_5f5350(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, std::uint32_t a_number, const char* a_text);  // compared: 0x5f5350
