// Source exposure: mixed (the pinned image listing; the run-time type information of the executable; community declarations; bscore/AutoMemContext.h and bssystem/ArchiveStream_ec6be0.h, labelled there).
// Code origin: original; written from the pinned image listing. The MIT line covers the community declarations of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StreamPointer_ec6be0::operator= in the header, from this project's matched 0xeca460 (unmapped/support/FreeFunction_eca460.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xec7840 CompressedArchiveStream_ec7840::DoClone
// CI hash: 0xec7840 ?DoClone@CompressedArchiveStream_ec7840@@QEBAXAEAUStreamPointer_ec6be0@@@Z
// context: GUESS(low)
#include "CompressedArchiveStream_ec7840.h"

// Hands out a copy of this stream.
void CompressedArchiveStream_ec7840::DoClone(StreamPointer_ec6be0& a_out) const
{
    AutoMemContext context(kStreamMemory);
    a_out = new CompressedArchiveStream_ec7840(*this);
}
