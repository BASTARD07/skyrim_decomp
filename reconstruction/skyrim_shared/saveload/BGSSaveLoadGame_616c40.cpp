// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// BGSSaveLoadGame, BGSSaveLoadGame::ShouldAddChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x616c40 BGSSaveLoadGame::ShouldAddChanges
#include "BGSSaveLoadGame_616c40.h"

bool BGSSaveLoadGame::ShouldAddChanges(SaveForm* form, bool forceAdd)
{
    if (((static_cast<std::uint8_t>(~tlsSaveFlags) & 1) && (static_cast<std::uint8_t>(~saveFlags) & 1)) || forceAdd)
    {
        std::uint32_t formFlags = form->flags;
        if (!static_cast<bool>((formFlags >> 14) & 1) && form->formID != 0)
        {
            if (!static_cast<bool>((formFlags >> 5) & 1) || !g_saveFormLookup->HasForm(form->formID))
            {
                return true;
            }
            SaveFormRef* ref = form->AsReference();
            if (ref && ref->IsPersistent())
            {
                return true;
            }
        }
    }
    return false;
}
