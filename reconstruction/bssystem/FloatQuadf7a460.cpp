// Source exposure: mixed (template: community headers; the pinned image listing; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xf8dc70 (bssystem/BSStream_f8dc70), made by the template generator from the repository source: names replaced by placeholders, the member offsets taken from machine-determined local operand differences with the pinned build; later the header was reduced to the derived stand-in and includes BSStream_f8dc70.h for NiStream, NiBinaryStream, BSStream, FloatPairf6eb80 and ReadFromStream; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from the pinned image listing, names as labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf7a460 FloatQuadf7a460::LoadBinary
// CI hash: 0xf7a460 ?LoadBinary@FloatQuadf7a460@@QEAAXAEAVNiStream@@@Z
#include "FloatQuadf7a460.h"

// guess: same compiled code as matched 0xf8dc70 apart from relocated fields; its role here is not established.
void FloatQuadf7a460::LoadBinary(NiStream& stream)
{
    FloatPairf6eb80::LoadBinary(stream);
    ReadFromStream(stream, third);
    ReadFromStream(stream, fourth);
}
