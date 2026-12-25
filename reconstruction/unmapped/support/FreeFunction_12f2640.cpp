// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f2640 Function12f2640
// Adapted bodies: none
#include "FreeFunction_12f2640.h"

// Counts the record by its kind and keeps it.
void Function12f2640(Statistics12f2640* a_statistics, Record12f2640&& a_record)
{
    ++(&a_statistics->firstCount)[a_record.kind];
    a_statistics->records.Append(static_cast<Record12f2640&&>(a_record));
}
