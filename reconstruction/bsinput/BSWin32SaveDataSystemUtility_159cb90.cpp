// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159c460 BSWin32SaveDataSystemUtility::Function159c460
// 0x159c580 BSWin32SaveDataSystemUtility::Function159c580
// CI hash: 0x159c460 ?Function159c460@BSWin32SaveDataSystemUtility@@QEAAXAEAUSaveBufferPtr159cb90@@PEBUSavePayload159cb90@@@Z
// CI hash: 0x159c580 ?Function159c580@BSWin32SaveDataSystemUtility@@QEAAXAEAUSaveBufferPtr159cb90@@PEBUSavePayload159cb90@@@Z
// 0x159cb90 BSWin32SaveDataSystemUtility::Unk_11
// Adapted bodies: none
// ResolveSaveText1909270, a_text: GUESS(low) STANDIN
#include "BSWin32SaveDataSystemUtility_159cb90.h"

inline const char* ResolveSaveText1909270(const char* a_text)
{
    return a_text ? a_text : g_emptyStr1909270;
}

inline BSSystemFile::Error SaveBuffer159cb90::WriteTo(BSSystemFile& a_file, std::uint64_t& a_written)
{
    return a_file.Write(VFunc14(), static_cast<std::uint32_t>(VFunc0A()), a_written);
}

void BSWin32SaveDataSystemUtility::Function159c460(SaveBufferPtr159cb90& a_buffer, const SavePayload159cb90* a_payload)
{
    std::uint16_t status = 0;
    a_buffer.ptr->Functionebebb0();

    {
        SaveDiskFile159c460 file(ResolveSaveText1909270(a_buffer.ptr->unk64), 2, 2, false, 0);
        std::uint64_t written = 0;
        if (a_buffer.ptr->WriteTo(file, written) != BSSystemFile::Error::kSuccess) {
            status = 2;
        }
    }

    SaveEvent159cb90 event(a_payload, status, 0, &a_buffer.ptr);
    unk08.SendEvent(&event);
}

void BSWin32SaveDataSystemUtility::Function159c580(SaveBufferPtr159cb90& a_buffer, const SavePayload159cb90* a_payload)
{
    std::uint16_t status = 0;
    a_buffer.ptr->Functionebebb0();

    {
        SaveDiskFile159c460 file(ResolveSaveText1909270(a_buffer.ptr->unk64), 2, 2, false, 0);
        std::uint64_t written = 0;
        if (a_buffer.ptr->WriteTo(file, written) != BSSystemFile::Error::kSuccess) {
            status = 2;
        }
    }

    SaveEvent159cb90 event(a_payload, status, 0, &a_buffer.ptr);
    unk08.SendEvent(&event);
}

// Opens the save file for the buffer returned by Function159aad0, reads its contents into the buffer, sends a SaveEvent159cb90, and deletes the buffer.
void BSWin32SaveDataSystemUtility::Unk_11(void* a_arg1, const SavePayload159cb90* a_payload)
{
    SaveBufferPtr159cb90 buf = Function159aad0(a_arg1, false);

    {
        SaveBuffer159cb90* raw = buf.ptr;
        const char* path = ResolveSaveText1909270(raw->unk64);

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
