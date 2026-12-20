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
    // volatile: the target reads the buffer again after the branch instead of
    // forwarding the swapped value, so the word is never kept in a register.
    volatile std::uint32_t data = 0;
    a_file->ReadData(const_cast<std::uint32_t*>(&data), sizeof(data));
    a_file->SeekNextSubrecord();
    if (a_file->unk2E9) {
        // _byteswap_ulong: the target emits BSWAP for the big-endian word.
        data = _byteswap_ulong(data);
    }
    unk18 = data;
}
