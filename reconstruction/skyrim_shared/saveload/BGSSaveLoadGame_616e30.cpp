// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x616e30 BGSSaveLoadGame::ShouldRemoveChanges
// Adapted bodies: none
#include "BGSSaveLoadGame_616e30.h"

bool BGSSaveLoadGame::ShouldRemoveChanges(const SaveFormEntry* a_form)
{
    if ((static_cast<std::uint8_t>(~tlsSaveLoadFlags) & 1) != 0 &&
        (static_cast<std::uint8_t>(~flags340) & 1) != 0 &&
        (static_cast<std::uint8_t>(a_form->flags >> 14) & 1) == 0) {
        return true;
    }
    return false;
}
