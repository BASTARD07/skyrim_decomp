// Source exposure: mixed (the executable's run-time type information and strings; community declarations through bsscaleform/GFxValue.h, unmapped/support/BNETRequester_5f8e60.h and unmapped/support/FreeFunction_5f4380.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing over the script value of bsscaleform/GFxValue.h; Function5b2690 is the model, and Function5b2820, Function5b29b0 and Function5b2b40 repeat its body for other requests.
// Adapted bodies: Function5b2820, Function5b29b0 and Function5b2b40, after Function5b2690 of this unit.
// GFxValue, GFxValue::kTypeMask, GFxValue::kString, GFxValue::kBoolean, GFxValue::IsManaged, GFxValue::GetMember, GFxValue::SetMember, GFxValue::value, GFxValue::string, GFxValue::boolean, GFxValue::type: from bsscaleform/GFxValue.h, labelled there
// BNETRequester, BNETRequester::instance_32049c0: from unmapped/support/BNETRequester_5f8e60.h, labelled there
// Function5f4380, Manager_5f4380, Platform_5f4380, PlatformMethod_5f4380, RequestData_5f4380, AuthCallback_5f4380: from unmapped/support/FreeFunction_5f4380.h, labelled there
// Platform5b2690, Platform5b2690::Function1254e20, Platform5b2690::Function1254f60, Platform5b2690::Function12550a0, Platform5b2690::Function12551e0: GUESS(low)
// GetString5b2690, a_request, a_callback, a_value, a_data, contentId, syncing, subscribeSyncing, followSyncing, g_string18eee40, g_string18f4810, g_string18f4828: GUESS(low)
// Function5b2690, Function5b2820, Function5b29b0, Function5b2b40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bsscaleform/GFxValue.h"
#include "unmapped/support/BNETRequester_5f8e60.h"
#include "unmapped/support/FreeFunction_5f4380.h"

extern const char g_string18eee40[];  // external: 0x18eee40
extern const char g_string18f4810[];  // external: 0x18f4810
extern const char g_string18f4828[];  // external: 0x18f4828

// The online services of unmapped/support/FreeFunction_5f4380.h, with the requests whose addresses are handed over here.
struct Platform5b2690 : Platform_5f4380
{
    std::int64_t Function1254e20(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x1254e20
    std::int64_t Function1254f60(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x1254f60
    std::int64_t Function12550a0(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x12550a0
    std::int64_t Function12551e0(RequestData_5f4380 a_request, AuthCallback_5f4380 a_callback);  // address taken: 0x12551e0
};

// The text of a string value; a managed one holds a pointer to the pointer.
inline const char* GetString5b2690(const GFxValue& a_value)
{
    return a_value.IsManaged() ? *static_cast<const char* const*>(a_value.value) : a_value.string;
}

void Function5b2690(GFxValue& a_data);  // compared: 0x5b2690
void Function5b2820(GFxValue& a_data);  // compared: 0x5b2820
void Function5b29b0(GFxValue& a_data);  // compared: 0x5b29b0
void Function5b2b40(GFxValue& a_data);  // compared: 0x5b2b40
