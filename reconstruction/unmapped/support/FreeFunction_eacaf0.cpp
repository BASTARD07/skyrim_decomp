// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeacaf0 Functioneacaf0
// Adapted bodies: none
#include "FreeFunction_eacaf0.h"

constexpr std::int32_t kDispatchCode_eacaf0 = 13;

// Normalizes a zero key to 1 and forwards the key and argument to the global sink's fifth virtual method.
void Functioneacaf0(std::uintptr_t a_key, void* a_arg)
{
    void* arg = a_arg;
    std::uintptr_t key = a_key != 0 ? a_key : 1;
    (*gSinkeacaf0)->Dispatch(&key, &arg, kDispatchCode_eacaf0, false, nullptr, -1, nullptr);
}
