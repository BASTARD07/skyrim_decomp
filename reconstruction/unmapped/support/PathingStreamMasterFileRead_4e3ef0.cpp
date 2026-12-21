// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e3ef0 PathingStreamMasterFileRead::Func12_140480650
// Adapted bodies: none
#include "PathingStreamMasterFileRead_4e3ef0.h"

#include <cstring>
#include <intrin.h>

// Copies one 32-bit form ID from the stream cursor, byte-swaps if flagged, and applies the file's compile index.
bool PathingStreamMasterFileRead::Func12_140480650(std::uint32_t* a_out)
{
    memcpy_s(a_out, sizeof(std::uint32_t), cursor, sizeof(std::uint32_t));

    StreamFile_4e3ef0* activeFile = file;
    cursor += 1;
    if (activeFile->swapEndian != 0) {
        // Byte-swap the 32-bit form identifier.
        *a_out = _byteswap_ulong(*a_out);
    }
    AddCompileIndex_4e3ef0(*a_out, file);
    return true;
}
