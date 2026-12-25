// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x399b70 BGSQuestInstanceText::GetText399b70
// CI hash: 0x399b70 ?GetText399b70@BGSQuestInstanceText@@QEBAXPEAVTESQuest@@PEAVBSString@@@Z
// Adapted bodies: none
#include "BGSQuestInstanceText_399b70.h"

void BGSQuestInstanceText::GetText399b70(TESQuest* a_quest, BSString* a_text) const
{
    if (a_quest) {
        a_quest->Function3d8d30(a_text, journalStage, journalStageItem);
        ParseText(a_quest, id, a_text);
    }
}
