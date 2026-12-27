// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11795a0 RecordList_11795a0::Clear
// 0x1179ff0 Resource_11795a0::~Resource_11795a0
// CI hash: 0x1179ff0 ??1Resource_11795a0@@QEAA@XZ
#include "RecordList_11795a0.h"

// Gives back every resource and its record and empties the list.
void RecordList_11795a0::Clear()
{
    for (std::uint32_t i = 0; i < records.size; ++i) {
        Record_11795a0** const items = static_cast<Record_11795a0**>(records.data);
        items[i]->resource->object->Release();
        delete static_cast<Record_11795a0**>(records.data)[i]->resource;
        delete static_cast<Record_11795a0**>(records.data)[i];
    }
    records.Clear();
}
