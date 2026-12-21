// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1201c10 BSPathingLOSGrid::Func2_1410ED660
// Adapted bodies: none
#include "BSPathingLOSGrid_1201c10.h"

// Writes the item count, serializes each LOS grid item, and writes the optional extra identifier.
void BSPathingLOSGrid::Func2_1410ED660(PathingGridStream_1201c10* a_stream)
{
    const std::uint32_t total = count;
    a_stream->WriteUInt32(total);
    for (std::uint32_t i = 0; i < total; ++i) {
        items[i]->Save(a_stream);
    }
    const std::uint32_t extraId = (extra != nullptr) ? extra->id : 0u;
    a_stream->WriteId(extraId);
}
