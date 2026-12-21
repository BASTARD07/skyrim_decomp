// Near miss: 59.56% | register-schedule
// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x388220 TESShout::Variation::ReadFromStream388220
// Adapted bodies: none
#include "include/388220/TESShout_388220.h"

// Reads the two reference words and the recovery time word, in that order, from the current record.
void TESShout::Variation::ReadFromStream388220()
{
    ChunkStream388220 stream;
    stream.ReadWord(word);
    stream.ReadWord(spell);
    stream.ReadWord(recoveryTimeBits);
}
