// Source exposure: mixed (the executable's run-time type information and strings; community declarations through bsscaleform/GFxValue.h; the pinned image listing).
// Code origin: written from the pinned image listing over the script value of bsscaleform/GFxValue.h.
// SPDX-License-Identifier: CC0-1.0
// GFxValue, GFxValue::kTypeMask, GFxValue::kString, GFxValue::kBoolean, GFxValue::IsManaged, GFxValue::GetMember, GFxValue::SetMember, GFxValue::value, GFxValue::string, GFxValue::boolean, GFxValue::type: from bsscaleform/GFxValue.h, labelled there
// BNETRequester: EXE_RTTI STANDIN; declared again because the merged headers lack this function
// BNETRequester::Function5f4380, BNETRequester::instance_32049c0, a_kind, a_contentId, a_request: GUESS(low)
// Platform5b2690, PlatformInterface5b2690, PlatformPart5b2690, Platform5b2690::Function1254e20, Platform5b2690::Function1254f60, Platform5b2690::Function12550a0, Platform5b2690::Function12551e0: GUESS(low); two bases, as in the merged skyrim/interface/ContentMenu_572d50.h, so that a pointer to one of its functions also carries an offset
// ContentRequest5b2690, GetString5b2690, a_callback, a_value, a_data, contentId, subscribeSyncing, followSyncing: GUESS(low)
// Function5b2690, Function5b2820, Function5b29b0, Function5b2b40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bsscaleform/GFxValue.h"

class PlatformInterface5b2690
{
public:
    virtual ~PlatformInterface5b2690();  // 00
};

class PlatformPart5b2690
{};

// The online services; only the functions whose addresses are handed over here are declared.
class Platform5b2690 : public PlatformInterface5b2690, public PlatformPart5b2690
{
public:
    std::size_t Function1254e20(std::function<void()> a_callback);  // callee at 0x1254e20
    std::size_t Function1254f60(std::function<void()> a_callback);  // callee at 0x1254f60
    std::size_t Function12550a0(std::function<void()> a_callback);  // callee at 0x12550a0
    std::size_t Function12551e0(std::function<void()> a_callback);  // callee at 0x12551e0
};

using ContentRequest5b2690 = std::size_t (Platform5b2690::*)(std::function<void()> a_callback);

// Sends requests to the online service; only the function called here is declared.
class BNETRequester
{
public:
    std::int64_t Function5f4380(std::uint32_t a_kind, const char* a_contentId, ContentRequest5b2690 a_request);  // callee at 0x5f4380

    static BNETRequester* instance_32049c0;  // external: 0x32049c0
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
