// Near miss: 79.27% | register-schedule
// Source exposure: mixed (the pinned image listing; names from the exe's RTTI and CrashLogger output).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x465660 BGSProcedureEscort::Function465660
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/465660/BGSProcedureEscort_465660.h"

// Runs the character follow-up when the escort option entry for the target has its second flag set.
void BGSProcedureEscort::Function465660(EscortContext* a_context)
{
    EscortTarget* target = a_context->target;
    EscortOptionEntry* entry = options.Find(6, target->key);
    if (entry && TestBit(entry->flags, 1)) {
        Character* character = a_context->target->character;
        if (character->Function6acc10()) {
            character->Function6abc90();
        }
    }
}
