// Source exposure: mixed (PartitionSortb29180.h, labelled there; the pinned image listing).
// Code origin: instantiation of the accepted PartitionSortb29180.h for the entries of this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: the function lies among code of the older compiler.
// 0xb67ee0 PartitionSortb29180<KeyedEntryb67ee0, EntryLessb67ee0>::Sort
// CI hash: 0xb67ee0 ?Sort@?$PartitionSortb29180@UKeyedEntryb67ee0@@UEntryLessb67ee0@@@@SAXPEAUKeyedEntryb67ee0@@HHUEntryLessb67ee0@@@Z
// Adapted bodies: none.
// PartitionSortb29180, Sort: from PartitionSortb29180.h, labelled there
// KeyedEntryb67ee0, EntryLessb67ee0: from PartitionSortb29180_b67ee0.h, labelled there
#include "PartitionSortb29180_b67ee0.h"

// Sorts the entries by their key.
template void PartitionSortb29180<KeyedEntryb67ee0, EntryLessb67ee0>::Sort(KeyedEntryb67ee0*, int, int, EntryLessb67ee0);
