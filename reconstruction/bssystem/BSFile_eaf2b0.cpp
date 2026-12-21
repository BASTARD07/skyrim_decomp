// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeaf2b0 BSFile::sub_140C267B0
// Adapted bodies: none.
#include "BSFile_eaf2b0.h"

// RVA 0xeaf2b0, 100 bytes.
unsigned int BSFile::sub_140C267B0(BSFileTarget* a_target, unsigned int a_count, void* a_buffer, unsigned int a_arg)
{
    if (a_count == 0) {
        return 0;
    }
    unsigned int read = ReadBytes(a_target, a_count);
    a_target->sub_140EAE2E0(a_count, a_buffer, a_arg);
    return read;
}
