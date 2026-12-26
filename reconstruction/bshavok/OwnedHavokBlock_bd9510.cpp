// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbd9510 OwnedHavokBlock_bd9510::~OwnedHavokBlock_bd9510
// Adapted bodies: none
#include "OwnedHavokBlock_bd9510.h"

// Frees the block through the heap of the current thread.
OwnedHavokBlock_bd9510::~OwnedHavokBlock_bd9510()
{
    if (owns) {
        void* const owned = block;
        static_cast<hkMemoryRouter_bd9510*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap->FunctionAA3A70(owned);
    }
}
