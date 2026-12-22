// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1238a0 Function1238a0
// CI hash: 0x1238a0 ?Function1238a0@@YAPEAUElem1238a0@@PEAXI@Z
// Adapted bodies: none
// Function1238a0, Elem1238a0, raw, g_table1238a0: GUESS(low) STANDIN
#include "FreeFunction_1238a0.h"

// Returns a pointer to the indexed 0x170-byte entry in an external table.
Elem1238a0* Function1238a0(void*, std::uint32_t a_index)
{
    return &g_table1238a0[a_index];
}
