// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xeb95f0 ArchiveFile::~ArchiveFile
// CI hash: 0xeb95f0 ??1ArchiveFile@@UEAA@XZ
// Adapted bodies: none
#include "ArchiveFile_eb95f0.h"

// Frees the read buffer and clears file state before releasing the backing archive.
ArchiveFile::~ArchiveFile()
{
    delete buffer;
    buffer = nullptr;
    isGood = false;
}
