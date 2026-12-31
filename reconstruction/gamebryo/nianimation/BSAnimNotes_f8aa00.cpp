// Source exposure: mixed (CrashLogger PDB layout and community declarations through bssystem/NiBinaryStream.h; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8aa00 BSAnimNotes::SaveBinary (CrashLogger: BSAnimNotes::SaveBinary_140CF5250)
// Adapted bodies: none
#include "BSAnimNotes_f8aa00.h"

void BSAnimNotes::SaveBinary(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);

    NiBinaryStream* const bs = a_stream.binaryStream;
    std::uint32_t componentSize = 2U;
    bs->_absoluteCurrentPos += bs->_writeFn(bs, &numNotes, 2U, &componentSize, 1U);

    for (std::uint32_t i = 0U; i < numNotes; ++i) {
        a_stream.SaveLinkID(notes[i]);
    }
}
