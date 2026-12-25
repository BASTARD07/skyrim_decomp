// Source exposure: mixed (the pinned image listing; solved units; sibling sources; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing before the cited sibling body was read; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x61c1a0 BGSSaveLoadGlobalData::LoadGlobalData
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadglobaldata.cpp:335
// Adapted bodies: none taken over in this file; BGSSaveLoadGlobalData::LoadGlobalData does the work of the cited body and adds the script block. The header names its own.
#include "BGSSaveLoadGlobalData_61c1a0.h"

// Reads each block's type, then either fills a buffer for it or lets the script system read its block and moves past it.
void BGSSaveLoadGlobalData::LoadGlobalData(Win32FileType* apFile, std::uint32_t auiCount)
{
    for (std::uint32_t i = 0; i < auiCount; ++i) {
        BGSLoadGameBuffer buffer;
        std::uint32_t     globalType = 0;
        apFile->Function614170(&globalType, sizeof(globalType));
        if (globalType != kScriptData) {
            buffer.FillFromSaveFile(apFile);
            LoadGlobalData(globalType, &buffer);
        } else {
            std::uint32_t dataSize = 0;
            apFile->Function614170(&dataSize, sizeof(dataSize));
            const std::int32_t dataStart = apFile->Function61e980();
            LoadScriptData(globalType, apFile);
            const std::int32_t dataEnd = dataStart + dataSize;
            apFile->seek(dataEnd, g_seekOrigin1a41400);
        }
    }
}
