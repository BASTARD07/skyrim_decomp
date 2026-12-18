// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x565570 Function565570
// Adapted bodies: none
#include "FreeFunction_565570.h"

// guess: dispatches through the two-dimensional handler table indexed by the leading 32-bit tags of both arguments.
void Function565570(const Tagged565570* a_lhs, const Tagged565570* a_rhs)
{
    g_dispatch3204990[a_lhs->unk00][a_rhs->unk00](a_lhs, a_rhs);
}
