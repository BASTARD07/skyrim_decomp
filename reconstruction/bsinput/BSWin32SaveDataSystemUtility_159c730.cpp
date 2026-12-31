// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: SaveFileText::Length, ::At and ::LastIndexOf, from the sibling line below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_3_o2.cpp:60 (the search for the last character; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159c730 BSWin32SaveDataSystemUtility::Unk_0B
#include "BSWin32SaveDataSystemUtility_159c730.h"

// Opens a save file. An older file of that name is deleted first when the file is to be written, and the listeners are told.
std::unique_ptr<BSSaveDataSystemUtilityFile> BSWin32SaveDataSystemUtility::Unk_0B(const char* a_fileName, NiFile::OpenMode a_mode)
{
    if (a_mode == NiFile::kWriteOnly && _access(a_fileName, 0) != -1) {
        const BSSaveDataEvent::Request request(2, 1, 0);
        DeleteFileA(a_fileName);
        const BSSaveDataEvent event(request, 0, 0, nullptr);
        SendEvent(&event);
    }

    std::unique_ptr<BSSaveDataSystemUtilityFile> file(new Win32FileType(a_fileName, a_mode));

    SaveFileText<260>   name(a_fileName);
    const std::uint32_t separator = name.LastIndexOf(kFolderSeparator);
    if (separator != name.kNotFound) {
        name.Set(a_fileName + 1 + separator, 0);
    }
    file->saveName.Set(name.QString(), 0);
    return file;
}
