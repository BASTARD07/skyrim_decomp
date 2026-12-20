// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfbb110 NiPSysTurbulenceFieldModifier::Functionfbb110
// Adapted bodies: none
#include "NiPSysTurbulenceFieldModifier_fbb110.h"

void NiPSysTurbulenceFieldModifier::Functionfbb110(NiStream& a_stream)
{
    LoadBinary(a_stream);

    NiBinaryStream* stream = a_stream.iStr;
    std::uint32_t   componentSize = sizeof(frequency);
    stream->_absoluteCurrentPos +=
        stream->_readFn(stream, &frequency, sizeof(frequency), &componentSize, 1);

    if (!(frequency >= 0.0001f)) {
        inverseFrequency = 10000.0f;
    } else {
        inverseFrequency = 1.0f / frequency;
    }
}
