// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1c00 SkyrimVM::LoadPapyrus
// Adapted bodies: none
#include "SkyrimVM_9e1c00.h"

// g_text_19923e8: GUESS(low) STANDIN
extern const char g_text_19923e8[];

// Restore VM state and show the corrupt-save message when the reader requests it.
void SkyrimVM::LoadPapyrus(LoadStorage* storage)
{
    if (saveLoadInterface) {
        {
            bool corrupt = false;
            if (!ReadPapyrusData(storage, corrupt)) {
                logger.PostMessage(g_text_19923e8, 3);
            }

            if (corrupt) {
                ShowLoadMessage(g_corruptSaveMessage, OnCorruptSaveDismissed, 0, 5, 10, g_confirmButton, nullptr);
            }
        }
        return saveLoadInterface->FinishLoad();
    }
}
