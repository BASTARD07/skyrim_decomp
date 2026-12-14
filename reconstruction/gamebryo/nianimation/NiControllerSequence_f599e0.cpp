// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf599e0 NiControllerSequence::InterpArrayItem::LoadBinary
// Adapted bodies: none
#include "NiControllerSequence_f599e0.h"

void NiControllerSequence::InterpArrayItem::LoadBinary(NiStream& a_stream)
{
    interpolator = a_stream.ReadLinkID();
    interpCtlr = a_stream.ReadLinkID();

    NiBinaryStream* const source = a_stream.iStr;
    std::uint32_t         valueSize = sizeof(field19);
    source->_absoluteCurrentPos += source->_readFn(source, &field19, sizeof(field19), &valueSize, 1);
}
