// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x100c6a0 (unmapped/support/FreeFunction_100c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x100d3c0 Function100d3c0
#include "FreeFunction_100d3c0.h"

// guess: dispatches the handler recorded at the current index of the shared handler table through the owner's virtual at slot offset 0x78, passing it the selected entry and a null context.
void Function100d3c0()
{
    g_object143331f30->Process(g_handlers1433301a0[g_index1433301b8], nullptr);
}
