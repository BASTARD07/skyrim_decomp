// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x98ee00 FaderData::sub_1408D7790
// Adapted bodies: none
#include "FaderData_98ee00.h"

// Checks both manager states against g_ctxHolder_98ee00->subC0 and dispatches this fader data with the negated result.
void FaderData::sub_1408D7790()
{
    if (g_mgrA_98ee00->CheckA(&g_ctxHolder_98ee00->subC0) ||
        g_mgrB_98ee00->CheckB(&g_ctxHolder_98ee00->subC0, 1)) {
        g_mgrB_98ee00->Dispatch(&g_ctxHolder_98ee00->subC0, 0, this);
    } else {
        g_mgrB_98ee00->Dispatch(&g_ctxHolder_98ee00->subC0, 1, this);
    }
}
