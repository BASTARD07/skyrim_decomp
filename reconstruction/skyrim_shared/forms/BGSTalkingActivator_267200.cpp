// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x267200 BGSTalkingActivator::ReadFromFileStream_140212B20
// Adapted bodies: none
#include "BGSTalkingActivator_267200.h"

#include <intrin.h>

// 178 bytes: reads every subrecord of the record, keeping the VNAM value.
bool BGSTalkingActivator::ReadFromFileStream_140212B20(TESFile* a_file)
{
    InitBase267200(a_file);
    SetInitialized(this, false);
    std::uint32_t type = a_file->GetCurrentSubRecordType();
    while (type != 0) {
        if (type != 0x4D414E56) {  // not VNAM
            LoadChunk279900(a_file);
        } else {
            std::uint32_t value = 0;
            a_file->ReadData(&value, 4);
            if (a_file->unk2E9 != 0) {
                // volatile: the listing swaps the value in its stack slot and reloads it
                volatile std::uint32_t& swapped = value;
                swapped = _byteswap_ulong(swapped);  // _byteswap_ulong: the file flag marks big-endian payloads
            }
            unkD0 = value;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
        type = a_file->GetCurrentSubRecordType();
    }
    return true;
}
