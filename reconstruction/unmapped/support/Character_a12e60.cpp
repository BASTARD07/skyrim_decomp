// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa12e60 Character::sub_14095FEF0
// Adapted bodies: none.
#include "Character_a12e60.h"

// Start an idle on the actor's process or report the missing prerequisite.
bool Character::sub_14095FEF0(Character* actor, void* idle, void* target,
                             CharacterIdleLog* log, unsigned stackID)
{
    if (actor) {
        if (idle) {
            if (actor->process) {
                return CharacterStartIdle(actor->process, actor, 64, idle, true, false, target);
            }
            CharacterReportMissingProcess(actor, g_characterMissingProcess, log, stackID, 2);
        } else {
            log->table->report(log, g_characterMissingIdle, stackID, 2);
        }
    } else {
        log->table->report(log, g_characterMissingActor, stackID, 2);
    }
    return false;
}
