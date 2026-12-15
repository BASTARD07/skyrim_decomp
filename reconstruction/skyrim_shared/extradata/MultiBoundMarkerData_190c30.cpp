// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x190c30 MultiBoundMarkerData::Function190c30
// CI hash: 0x190c30 ?Function190c30@MultiBoundMarkerData@@QEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
#include "MultiBoundMarkerData_190c30.h"


// Reads three 32-bit values from the file when its current chunk is the multi-bound chunk, byte-swapping them if the file flag is set.
bool MultiBoundMarkerData::Function190c30(TESFile* a_file)
{
    if (!a_file || a_file->GetTESChunkID() != kMultiBoundChunkId) {
        return false;
    }

    a_file->ReadData(&unk10, 12);
    if (a_file->unk2E9) {
        unk10 = _byteswap_ulong(unk10);  // swap bytes of a big-endian field
        unk14 = _byteswap_ulong(unk14);  // swap bytes of a big-endian field
        unk18 = _byteswap_ulong(unk18);  // swap bytes of a big-endian field
    }
    return true;
}
