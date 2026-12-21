// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1202210 BSPathingLOSGridCell::Func2_1410EDC70
// CI hash: 0x1202210 ?Func2_1410EDC70@BSPathingLOSGridCell@@QEAAXAEAVLOSGridWriteStream@@@Z
// Adapted bodies: none
#include "BSPathingLOSGridCell_1202210.h"

// Writes the cell header, entry byte array, optional owner identifier, and trailing field to a_stream.
void BSPathingLOSGridCell::Func2_1410EDC70(LOSGridWriteStream& a_stream)
{
    a_stream.WriteHeaderByte(headerByte);
    const std::uint32_t count = entryCount;
    a_stream.WriteUInt32(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_stream.WriteElemByte(entries[i]);
    }
    a_stream.WriteOwnerId(owner != nullptr ? owner->id : 0u);
    a_stream.WriteUInt32(field30);
}
