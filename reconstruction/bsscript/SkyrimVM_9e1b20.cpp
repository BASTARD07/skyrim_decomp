// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1b20 SkyrimVM::SavePapyrusVM
// Adapted bodies: none
#include "SkyrimVM_9e1b20.h"

// g_text_1992340: GUESS(low) STANDIN
extern const char g_text_1992340[];
// g_text_1992380: GUESS(low) STANDIN
extern const char g_text_1992380[];

// Save frozen VM state, or mark the save invalid if scripts are still running.
void SkyrimVM::SavePapyrusVM(SaveStorage* storage)
{
    if (IsFrozen()) {
        if (saveLoadInterface) {
            const bool deferCleanup = g_saveSettings->deferCleanup;
            if (!WritePapyrusData(storage, deferCleanup)) {
                logger.PostMessage(g_text_1992340, 2);
            }
            if (!deferCleanup) {
                return saveLoadInterface->CleanupSave();
            }
        }
    } else {
        logger.PostMessage(g_text_1992380, 2);
        if (saveLoadInterface) {
            saveLoadInterface->MarkSaveInvalid(storage);
            storage->WriteInvalidMarker(0xFFFF);
        }
    }
}
