// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe85a70 Functione85a70
// CI hash: 0xe85a70 ?Functione85a70@@YAXPEAUPages_e85a70@@PEBUEntry_e85a70@@@Z
// Adapted bodies: none.
#include "FreeFunction_e85a70.h"

// Append a record to a page of 256 entries, growing the page table as needed.
void Functione85a70(Pages_e85a70* entries, const Entry_e85a70* value)
{
    const auto page = entries->count >> 8;
    if (page >= entries->capacity)
        Grow_e85a70(entries, page);
    entries->pages[page][entries->count & 255] = *value;
    ++entries->count;
}
