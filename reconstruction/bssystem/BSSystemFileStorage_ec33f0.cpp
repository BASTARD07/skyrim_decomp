// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec33f0 BSSystemFileStorage::GetPosition
// Adapted bodies: none
#include "BSSystemFileStorage_ec33f0.h"

std::size_t BSSystemFileStorage::GetPosition() const
{
    std::size_t pos = 0;
    if (goodForRead) {
        const std::uint32_t error = attributes.Moveec0670(0, BSSystemFile::kFromCurrent, &pos);
        attributes.RecordError(error);
        if (error == 0) {
            goodForRead = true;
            return static_cast<std::uint32_t>(pos);
        }
    }
    goodForRead = false;
    return pos;
}
