// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, using BSWin32SaveDataSystemUtility from bsinput/BSWin32SaveDataSystemUtility.h, SaveFilePtr_614ac0 from BGSSaveLoadManager_622390.h, BSFile from bssystem/BSFile_ebe8d0.h, and Host159b480 from unmapped/wrappers/FreeFunction_159b480.h (this project, CC0-1.0 / MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159cb90 BSWin32SaveDataSystemUtility_159cb90::Unk_11
// CI hash: 0x159cb90 ?Unk_11@BSWin32SaveDataSystemUtility_159cb90@@UEAAXPEBDPEBUPayload159b480@@@Z
// Adapted bodies: SaveFilePtr_159cb90 follows SaveFilePtr_614ac0 in skyrim_shared/saveload/BGSSaveLoadManager_622390.h (this project, MIT).
#include "BSWin32SaveDataSystemUtility_159cb90.h"

// Opens and reads the save file for a_path, then dispatches a save-data event with a_payload.
void BSWin32SaveDataSystemUtility_159cb90::Unk_11(const char* a_path, const Payload159b480* a_payload)
{
    SaveFilePtr_159cb90 file = Function159aad0(a_path, false);
    SaveFile_159cb90* const saveFile = file.file;
    {
        const char* const name = saveFile->GetName();
        BSFile_159cb90 localFile(name ? name : g_defaultName_159cb90, 0, 0x2800, false);
        if (localFile.Open(0, false)) {
            saveFile->AllocateBuffer(localFile.UpdateFileSize());
            const std::uint32_t size = localFile.UpdateFileSize();
            void* const buffer = saveFile->GetBuffer();
            std::uint32_t flag = 1;
            localFile.unk08 += localFile.readFn(&localFile, buffer, size, &flag, 1);
        }
    }

    {
        EventHost_159cb90 event(a_payload, reinterpret_cast<void**>(&file.file));
        SendEvent_159cb90(&eventSource08, &event);
    }
}
