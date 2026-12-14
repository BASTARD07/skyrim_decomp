// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source momusdigital/fnv_decomp@2b07cb3e; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf1c210 NiAdditionalGeometryData::SetDataBlock
// CI hash: 0xf1c210 ?SetDataBlock@NiAdditionalGeometryData@@QEAA_NPEAXI_N@Z
// Adapted bodies: none
#include "NiAdditionalGeometryData_f1c210.h"

#include <cstring>

// Replace or initialize the geometry data block, optionally allocating and copying the provided buffer.
bool NiAdditionalGeometryData::SetDataBlock(void* a_data, std::uint32_t a_size, bool a_copy)
{
    if (dataBlock.dataBlockSize != a_size) {
        dataBlock.FreeData();
    }

    if (!dataBlock.dataBlock) {
        if (a_copy) {
            dataBlock.unknown11 = 0;
            void* buffer = NiAlloc(a_size);
            if (a_data) {
                std::memcpy(buffer, a_data, a_size);
            }
            a_data = buffer;
        }
        dataBlock.dataBlockSize = a_size;
        dataBlock.dataBlock = static_cast<std::uint8_t*>(a_data);
    }

    dataBlock.ownsData = a_copy;
    return true;
}
