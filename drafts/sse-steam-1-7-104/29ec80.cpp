// Near miss: 59.56% | register-schedule
// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x29ec80 BGSReferenceEffect::Data::ReadFromStream29ec80
// Adapted bodies: none
#include "include/29ec80/BGSReferenceEffect_29ec80.h"

// Reads the two reference words and the flag word, in that order, from the current record.
void BGSReferenceEffect::Data::ReadFromStream29ec80()
{
    ChunkStream29ec80 stream;
    stream.ReadWord(artObject);
    stream.ReadWord(effectShader);
    stream.ReadWord(flags);
}
