// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159cb90 BSWin32SaveDataSystemUtility::Unk_11
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159cb90.h"

// Opens the save file for the buffer returned by Function159aad0, reads its contents into the buffer, sends a SaveEvent159cb90, and deletes the buffer.
void BSWin32SaveDataSystemUtility::Unk_11(void* a_arg1, const SavePayload159cb90* a_payload)
{
    SaveBufferPtr159cb90 buf = Function159aad0(a_arg1, false);

    {
        SaveBuffer159cb90* raw = buf.ptr;
        const char* path = raw->unk64;
        if (path == nullptr) {
            path = g_emptyStr1909270;
        }

        BSFile159cb90 file(path, 0, 0x2800, false);
        if (file.Open(0, false)) {
            raw->VFunc13(file.UpdateFileSize());
            std::uint32_t size = file.UpdateFileSize();
            void* dst = raw->VFunc14();
            std::uint32_t componentSize = 1;
            file.Read(dst, size, &componentSize, 1);
        }
    }

    SaveEvent159cb90 event(a_payload, 0, 0, &buf.ptr);
    unk08.SendEvent(&event);
}
