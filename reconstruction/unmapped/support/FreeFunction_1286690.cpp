// Source exposure: mixed (the pinned image listing; community headers; through the included header, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1286690 CopyConstructRecord_1286690
// Adapted bodies: none.
#include "FreeFunction_1286690.h"

// Copy-constructs a record in place, including its nested strings, sub-objects and item lists.
Record_1286690* CopyConstructRecord_1286690(Record_1286690& a_self, const Record_1286690& a_other)
{
    return new (&a_self) Record_1286690(a_other);
}
