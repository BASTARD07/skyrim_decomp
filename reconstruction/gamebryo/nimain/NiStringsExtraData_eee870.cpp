// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeee870 NiStringsExtraData::SaveBinary
// Adapted bodies: none
#include "NiStringsExtraData_eee870.h"

void NiStringsExtraData::SaveBinary(NiStream& stream)
{
    NiExtraData::SaveBinary(stream);
    WriteWord(stream, size);
    for (std::uint32_t i = 0; i < size; ++i) {
        stream.WriteString(strings[i]);
    }
}
