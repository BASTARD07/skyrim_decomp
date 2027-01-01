// Source exposure: mixed (community declarations; pinned-image observations, sibling sources through AutoMemContext).
// Adapted bodies: none in this file. The memory context guard is in bscore/AutoMemContext.h, credited there.
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB layout
// 0x2bccc0 TESObjectCELL::SetLand
#include "TESObjectCELL_2bccc0.h"

// Replace an exterior cell's landscape object while switching the thread memory context.
void TESObjectCELL::SetLand(TESObjectLAND* land)
{
    if ((cellFlags & 1) == 0 && cellLand != land) {
        AutoMemContext scope(0x6C);
        delete cellLand;
        cellLand = land;
    }
}
