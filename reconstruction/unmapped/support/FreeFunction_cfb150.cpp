// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfb150 Functioncfb150
#include "FreeFunction_cfb150.h"

// Assigns the two string slots at offsets 0x18 and 0x28 from the supplied string arguments.
void Functioncfb150(Entry_cfb150* a_entry, const char* a_first, const char* a_second)
{
    a_entry->first18.Set(a_first);
    a_entry->second28.Set(a_second);
}
