// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdb6390 Functiondb6390
// CI hash: 0xdb6390 ?Functiondb6390@@YAPEAUOutdb6390@@PEBUHostdb6390@@PEAU1@@Z
// Adapted bodies: none
// Functiondb6390, Hostdb6390, Outdb6390, val68, tag00, unk01, val08, unk00: GUESS(low) STANDIN
#include "FreeFunction_db6390.h"

// Copies a byte field into the output object with tag 2 and returns the output pointer.
Outdb6390* Functiondb6390(const Hostdb6390* a_host, Outdb6390* a_out)
{
    a_out->val08 = a_host->val68;
    a_out->tag00 = 2;
    return a_out;
}
