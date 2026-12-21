// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x632cc0 BGSNumericIDIndex::GetNumericID
// Adapted bodies: none
#include "BGSNumericIDIndex_632cc0.h"

// Decodes the 24-bit numeric ID and resolves module-indexed IDs through the save-load table.
std::uint32_t BGSNumericIDIndex::GetNumericID() const
{
    const std::uint32_t rawID = static_cast<std::uint32_t>(
        (bytes[1] << 8) + (bytes[0] << 16) + bytes[2]);
    if ((rawID & 0xC00000U) != 0U) {
        const std::uint32_t high = (rawID & 0x400000U) != 0U ? 0U : 0xFF000000U;
        return high | (rawID & 0xFF3FFFFFU);
    }
    return g_saveLoadGame->table.LookupFormID(rawID);
}
