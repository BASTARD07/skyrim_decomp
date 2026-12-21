// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdb3760 Functiondb3760
// CI hash: 0xdb3760 ?Functiondb3760@@YAPEAUOutdb3760@@PEBUHostdb3760@@PEAU1@@Z
// Adapted bodies: none
// Functiondb3760, Hostdb3760, Objdb3760, Outdb3760, obj68, ref10, tag00, unk01, obj08, unk00: GUESS(low) STANDIN
#include "FreeFunction_db3760.h"

// Copies a reference-counted pointer into the output object with tag 5, increments its count, and returns the output pointer.
Outdb3760* Functiondb3760(const Hostdb3760* a_host, Outdb3760* a_out)
{
    Objdb3760* ptr = a_host->obj68;
    a_out->obj08 = ptr;
    a_out->tag00 = 5;
    ++ptr->ref10;
    return a_out;
}
