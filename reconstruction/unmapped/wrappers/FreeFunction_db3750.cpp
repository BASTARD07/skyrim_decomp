// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdb3750 Functiondb3750
// CI hash: 0xdb3750 ?Functiondb3750@@YAPEAXPEBUHostdb3750@@@Z
// Adapted bodies: none
// Functiondb3750, Hostdb3750, Innerdb3750, inner48, ptr0, unk00: GUESS(low) STANDIN
#include "FreeFunction_db3750.h"

// Dereferences the inner pointer member and returns its pointer field.
void* Functiondb3750(const Hostdb3750* a_host)
{
    return a_host->inner48->ptr0;
}
