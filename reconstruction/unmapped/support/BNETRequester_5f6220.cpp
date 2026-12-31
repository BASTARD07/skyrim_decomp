// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the included headers).
// Code origin: written from the pinned image listing; the form follows this project's unit for 0x5f4c40 (unmapped/support/BNETRequester_5f4c40).
// SPDX-License-Identifier: CC0-1.0
// 0x5f6070 BNETRequester_5f6220::Function5f6070
// 0x5f6220 BNETRequester_5f6220::Function5f6220
// 0x5f63a0 BNETRequester_5f6220::Function5f63a0
// Adapted bodies: none
#include "BNETRequester_5f6220.h"

// Starts a request with a source and an item, and remembers it together with a text; queues an error response when the service is off or refuses the request.
std::uint64_t BNETRequester_5f6220::Function5f6070(std::uint32_t a_kind, const char* a_name, const char* a_text, const void* a_source, ItemPointer5f6220 a_item, std::uint32_t a_size)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(a_kind, a_name, 0x30);
        return kNoRequest;
    }

    const std::uint64_t handle = static_cast<Platform5f6220*>(g_platform31e0138)->Function1257a40(a_source, a_item.get(), a_size, &Function5f9ea0);
    if (handle != kNoRequest) {
        Pending().Function5f72e0(a_kind, a_name, handle, a_text);
        Pending().Function5f74e0(handle, a_item);
    } else {
        Function5f6f50(a_kind, a_name, 2);
    }
    return handle;
}

// Starts a request for an item; queues an error response when the service is off or refuses the request.
std::uint64_t BNETRequester_5f6220::Function5f6220(std::uint32_t a_kind, const char* a_name, ItemPointer5f6220 a_item)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(a_kind, a_name, 0x30);
        return kNoRequest;
    }

    const std::uint64_t handle = static_cast<Platform5f6220*>(g_platform31e0138)->Function1257b00(a_item.get(), &Function5faa90);
    if (handle != kNoRequest) {
        Pending().Function5f7140(a_kind, a_name, handle);
        Pending().Function5f74e0(handle, a_item);
    } else {
        Function5f6f50(a_kind, a_name, 2);
    }
    return handle;
}

// Starts a request for an item with two numbers; queues an error response when the service is off or refuses the request.
std::uint64_t BNETRequester_5f6220::Function5f63a0(std::uint32_t a_kind, const char* a_name, std::uint32_t a_first, std::uint32_t a_second, ItemPointer5f6220 a_item)
{
    if (!Fn1598ef0()->flag11F) {
        Function5f6f50(a_kind, a_name, 0x30);
        return kNoRequest;
    }

    const std::uint64_t handle = static_cast<Platform5f6220*>(g_platform31e0138)->Function1257bb0(a_first, a_second, a_item.get(), &Function5faa90);
    if (handle != kNoRequest) {
        Pending().Function5f7140(a_kind, a_name, handle);
        Pending().Function5f74e0(handle, a_item);
    } else {
        Function5f6f50(a_kind, a_name, 2);
    }
    return handle;
}
