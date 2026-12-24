// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names; the sibling decompilation).
// Code origin: adapted from the sibling body cited below; the versions, the messages and the later header part are read from the pinned image.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee5ab0 NiStream::LoadHeader
// CI hash: 0xee5ab0 ?LoadHeader@NiStream@@UEAA_NXZ
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2949 CC0-1.0 (NiStream::LoadHeader)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:2949 (adapted: NiStream::LoadHeader; CC0-1.0)
#include "NiStream_ee5ab0.h"

// Reads and checks the header of a file.
bool NiStream::LoadHeader()
{
    char line[0x80];
    iStr->GetLine(line, sizeof(line));
    if (!strstr(line, g_headerMark1a47368)) {
        lastError = 2;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_notOurFile1a47378);
        return false;
    }

    iStr->SetEndianSwap(false);
    iStr->ReadValue(nifMaxVersion);
    if (nifMaxVersion < ms_uiNifMinVersion) {
        lastError = 3;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_tooOld1a47388);
        return false;
    }
    if (nifMaxVersion > ms_uiNifMaxVersion) {
        lastError = 4;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_tooNew1a473a0);
        return false;
    }

    sourceIsLittleEndian = true;
    if (nifMaxVersion >= 0x14000003) {
        iStr->ReadValue(sourceIsLittleEndian);
    }
    if (sourceIsLittleEndian != true && Functioneae2c0()) {
        lastError = 6;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_wrongByteOrder1a473b8);
        return false;
    }

    if (nifMaxVersion >= 0xA000108) {
        NiStreamLoadBinary(*this, nifMaxUserDefinedVersion);
        if (nifMaxVersion == 0xA000165) {
            nifMaxUserDefinedVersion = 1;
        }
    }
    if (nifMaxUserDefinedVersion < ms_uiNifMinUserDefinedVersion) {
        lastError = 3;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_userTooOld1a473d0);
        return false;
    }
    if (nifMaxUserDefinedVersion > ms_uiNifMaxUserDefinedVersion) {
        lastError = 4;
        strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_userTooNew1a473f8);
        return false;
    }

    std::uint32_t objectCount;
    iStr->ReadValue(objectCount);
    objects.SetSize(objectCount);

    header.version = 0;
    if (nifMaxVersion > 0xA000100 && (nifMaxVersion <= 0xA000108 || nifMaxUserDefinedVersion != 0)) {
        if (nifMaxVersion > 0xA000101) {
            NiStreamLoadBinary(*this, header.version);
            if (nifMaxVersion == 0xA000102) {
                nifMaxVersion = 0xA000101;
            }
        }
        std::uint8_t length;
        iStr->ReadValue(length);
        NiStreamLoadBinary(*this, header.author, length);
        iStr->ReadValue(length);
        NiStreamLoadBinary(*this, header.processScript, length);
        iStr->ReadValue(length);
        NiStreamLoadBinary(*this, header.exportScript, length);
        if (header.version < 72) {
            lastError = 3;
            strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_headerTooOld1a47420);
            return false;
        }
        if (header.version > 100) {
            lastError = 4;
            strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), g_headerTooNew1a47440);
            return false;
        }
    }

    iStr->SetEndianSwap(sourceIsLittleEndian != true);
    return true;
}
