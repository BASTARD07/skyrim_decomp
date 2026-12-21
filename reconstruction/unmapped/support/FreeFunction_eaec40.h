// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioneaec40, DeferredCallbackeaec40, gDeferredCallbackCount, gDeferredCallbacks, gDeferredUserData, gDeferredDispatchNow: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using DeferredCallbackeaec40 = void(*)();

extern DeferredCallbackeaec40 gDeferredCallbacks[16];
extern void* gDeferredUserData[16];
extern std::uint32_t gDeferredCallbackCount;
extern bool gDeferredDispatchNow;

void Functioneaec40(DeferredCallbackeaec40 a_callback, void* a_userData);  // compared: 0xeaec40
