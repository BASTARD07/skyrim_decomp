// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x665270 MemoryManagerFile::ctor
// Adapted bodies: none.
#include "MemoryManagerFile_665270.h"

// Constructs the embedded file stream for a_path with default mode and flags.
MemoryManagerFile::MemoryManagerFile(const char* a_path)
    : stream08(a_path, 1, 2, false, 0)
{
}
