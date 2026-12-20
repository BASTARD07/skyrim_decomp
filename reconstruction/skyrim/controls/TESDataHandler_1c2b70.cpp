// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x1c2b70 TESDataHandler::Function1c2b70
// Adapted bodies: none
#include "TESDataHandler_1c2b70.h"
#include "../../bscore/AutoMemContext.h"

void TESDataHandler::Function1c2b70()
{
    AutoMemContext memContext(0x62);
    if (regionDataManager) {
        regionDataManager->Function23dfb0();
    }
}
