// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1348120 Function1348120
// Adapted bodies: none
#include "FreeFunction_1348120.h"

// Adjusts pointer back by 8 bytes, resolves a Dispatch1348120, and tail-calls slot 0x18.
void Function1348120(Iface1348120* a_iface, std::uint32_t a_a, std::uint32_t a_b)
{
    Dispatch1348120* const target = Callee13477c0(static_cast<std::uint8_t*>(static_cast<void*>(a_iface)) - 8);
    target->Slot18(a_a, a_b);
}
