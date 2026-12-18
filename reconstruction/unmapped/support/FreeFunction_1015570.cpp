// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1015570 Function1015570
// Adapted bodies: none
#include "FreeFunction_1015570.h"

// guess: reads the leading 32-bit field of the 12-byte entry at offset 0xD70 selected by the global index.
std::uint32_t Function1015570(const Table1015570* a_self)
{
    return a_self->unkD70[g_index20cfc40].unk00;
}
