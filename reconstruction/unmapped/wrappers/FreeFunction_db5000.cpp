// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdb5000 Functiondb5000
// CI hash: 0xdb5000 ?Functiondb5000@@YAPEAUOutdb5000@@PEBUHostdb5000@@PEAU1@@Z
// Adapted bodies: none
// Functiondb5000, Hostdb5000, Outdb5000, val68, tag00, unk01, val08, unk00: GUESS(low) STANDIN
#include "FreeFunction_db5000.h"

// Copies a 64-bit host field into the output object, writes tag 3, and returns the output pointer.
Outdb5000* Functiondb5000(const Hostdb5000* a_host, Outdb5000* a_out)
{
    a_out->val08 = a_host->val68;
    a_out->tag00 = 3;
    return a_out;
}
