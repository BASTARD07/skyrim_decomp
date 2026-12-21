// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xce59e0 Functionce59e0
#include "FreeFunction_ce59e0.h"

// Reads a pointer stored before the referenced object.
void* Functionce59e0(void* unused, void* arg)
{
    (void)unused;
    std::uintptr_t* inner = reinterpret_cast<std::uintptr_t*>(arg);
    return reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(*inner - 0x10));
}
