// Source exposure: mixed (template: community headers; the pinned image listing; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xf8dc70 (bssystem/BSStream_f8dc70), made by the template generator from the repository source: names replaced by placeholders, the member offsets taken from machine-determined local operand differences with the pinned build; later the header was reduced to the derived stand-in and includes BSStream_f8dc70.h for NiStream, NiBinaryStream, BSStream, FloatPairf6eb80 and ReadFromStream; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from the pinned image listing, names as labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FloatQuad108ca40, FloatQuad108ca40::LoadBinary, FloatQuad108ca40::third, FloatQuad108ca40::fourth: GUESS(low) STANDIN
// FloatPairf6eb80: GUESS(low) STANDIN; declared in BSStream_f8dc70.h; as the base of FloatQuad108ca40 a low-confidence guess carried from the twin
#pragma once
#include "BSStream_f8dc70.h"

// The pair followed by two more words after an unknown range (stand-in; the real type is not known).
struct FloatQuad108ca40 : public FloatPairf6eb80
{
    // Loads the pair part, then the two words after it.
    void LoadBinary(NiStream& stream);

    // 08
    std::uint8_t unk08[0x20];
    // 28
    float third;
    // 2C
    float fourth;
};
