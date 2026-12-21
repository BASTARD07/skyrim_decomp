// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xfd1530 BSStream::LoadFromPath
// CI hash: 0xfd1530 ?LoadFromPath@BSStream@@QEAA_NPEBDPEAVStreamFileBase@@@Z
// Adapted bodies: none
#include "BSStream_fd1530.h"

// Opens a file stream when none is supplied, records the normalized path, and loads the binary stream.
bool BSStream::LoadFromPath(const char* a_path, StreamFileBase* a_stream)
{
    ScopedStreamOwner owned;
    if (a_stream == nullptr) {
        a_stream = OpenStreamFile(a_path, 0u, 0x2800u);
        if (a_stream != nullptr) {
            owned.ptr = a_stream;
        }
    }
    bool loaded = false;
    if (a_stream != nullptr) {
        if (a_path != nullptr) {
            CopyStreamPath(fileName, sizeof(fileName), a_path);
            NormalizeStreamPath(fileName);
        }
        loaded = LoadBinaryStream(a_stream);
    }
    return loaded;
}
