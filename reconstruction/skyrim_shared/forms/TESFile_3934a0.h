// Source exposure: mixed (merged units of this project: the included header and skyrim_shared/forms/TESObjectWEAP_289810.h; the pinned image listing).
// Code origin: ReadNumbers is adapted from the merged skyrim_shared/forms/TESObjectWEAP_289810.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReadNumbers, from ReadNumbers in skyrim_shared/forms/TESObjectWEAP_289810.h
// ReadNumbers, a_file, a_numbers, read: GUESS(low)
// TESFile, IsBigEndian, GetChunkSize, ReadData: from skyrim_shared/forms/TESFile_262b20.h, labelled there
#pragma once

#include "skyrim_shared/forms/TESFile_262b20.h"

// Reads the numbers of the current subrecord at once; tells whether they were read.
// NOTE: original keeps the numbers that a subrecord that is too short leaves out. Where the bytes of a file are turned
// around, it turns the old numbers before the read as well, so that the turn after the read gives them back.
template <class T>
inline bool ReadNumbers(TESFile* a_file, T& a_numbers)
{
    if (a_file->IsBigEndian() && a_file->GetChunkSize() < sizeof(a_numbers)) {
        a_numbers.SwapBytes();
    }
    const bool read = a_file->ReadData(&a_numbers, sizeof(a_numbers));
    if (a_file->IsBigEndian()) {
        a_numbers.SwapBytes();
    }
    return read;
}
