// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x66dfa0 CriticalHitToMiscStatHandler::vfunc_1
// Adapted bodies: none
#include "CriticalHitToMiscStatHandler_66dfa0.h"

// Increments critical-hit, sneak-attack, and qualifying backstab misc stats based on the event payload.
std::uint32_t CriticalHitToMiscStatHandler::vfunc_1(const CriticalHitEvent_66dfa0* a_event)
{
    IncrementMiscStat_66dfa0(&g_statCriticalHits_66dfa0, 0);
    if (a_event->isSneakAttack) {
        IncrementMiscStat_66dfa0(&g_statSneakAttacks_66dfa0, 0);
    }
    if (a_event->aggressor != nullptr && a_event->aggressor->vtbl->HasFlag(a_event->aggressor, 0x12)) {
        if (a_event->weapon != nullptr) {
            std::uint8_t animType = a_event->weapon->animType;
            if (animType <= 4 || animType == 8) {
                IncrementMiscStat_66dfa0(&g_statBackstabs_66dfa0, 0);
            }
        }
    }
    return 0;
}
