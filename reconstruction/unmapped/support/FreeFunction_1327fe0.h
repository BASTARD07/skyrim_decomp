// Source exposure: mixed (the pinned image listing; the declarations of unmapped/support/FreeFunction_12e1aa0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x12e1aa0 (unmapped/support/FreeFunction_12e1aa0).
// SPDX-License-Identifier: CC0-1.0
// Function1327fe0, Response1327fe0, Response1327fe0::unk000, a_callback, kFailure1327fe0: GUESS(low) STANDIN
// AsyncOperationProxy, Callback, FailRequest, HttpResponseInfo, UniquePtr, bnet: from unmapped/support/FreeFunction_12e1aa0.h, labelled there
#pragma once

#include "FreeFunction_12e1aa0.h"

#include <cstdint>

// The reply a callback of this request receives; its contents are not identified.
struct Response1327fe0
{
    std::uint8_t unk000[0x218];  // 000
};

// The result this request is always failed with.
constexpr std::uint64_t kFailure1327fe0 = 0x3000000000000;

bnet::AsyncOperationProxy Function1327fe0(bnet::UniquePtr<bnet::Callback<Response1327fe0, bnet::HttpResponseInfo>>&& a_callback);  // compared: 0x1327fe0
