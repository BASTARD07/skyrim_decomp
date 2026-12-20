// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44dea0 BGSPackageDataRefOLD::Function44dea0
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44dea0.h"

#include <intrin.h>

void BGSPackageDataRefOLD::Function44dea0(TESFile* a_file)
{
    // 'CNAM' as a little-endian dword: the bytes C, N, A, M.
    if (a_file->GetTESChunkID() != 0x4D414E43) {
        return;
    }
    std::uint32_t data = 0;
    a_file->ReadData(&data, sizeof(data));
    a_file->SeekNextSubrecord();
    if (a_file->unk2E9) {
        // Convert the 32-bit word from big-endian to host byte order.
        data = _byteswap_ulong(data);
    }
    unk18 = data;
}
