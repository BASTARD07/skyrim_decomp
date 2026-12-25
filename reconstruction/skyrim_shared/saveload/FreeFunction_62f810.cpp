// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x62f810 Function62f810
// CI hash: 0x62f810 ?Function62f810@@YA_NPEBV?$BSTScatterTable@UCharacterKey@BGSSaveLoadManager@@VBSFixedString@@@@AEBUCharacterKey@BGSSaveLoadManager@@@Z
// Adapted bodies: none.
#include "FreeFunction_62f810.h"

// Tells whether the table has an entry for the character.
bool Function62f810(const PlayerNameTable62f810* a_table, const BGSSaveLoadManager::CharacterKey& a_key)
{
    std::uint32_t hash;
    ComputeHash64(&hash, a_key.AsOneValue());
    bool found = false;
    if (a_table->_entries) {
        const PlayerNameTable62f810::entry_type* entry = &a_table->_entries[hash & (a_table->_capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key.Function632c40(a_key)) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_table->_sentinel);
        }
    }
    return found;
}
