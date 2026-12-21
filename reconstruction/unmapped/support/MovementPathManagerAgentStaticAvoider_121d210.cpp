// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x121d210 MovementPathManagerAgentStaticAvoider::Func12_141108E10
// Adapted bodies: none
#include "MovementPathManagerAgentStaticAvoider_121d210.h"

// Deserializes the static avoider fields from a_stream and reads fieldB8 when the stream version is at least 17.
void MovementPathManagerAgentStaticAvoider::Func12_141108E10(Stream_121d210* a_stream)
{
    Function1251440(&field40);
    Function121d560(a_stream, &field70);
    a_stream->vtbl->slot0D(a_stream, &fieldA8);
    a_stream->vtbl->slot01(a_stream, &fieldB0);
    a_stream->vtbl->slot01(a_stream, &fieldB4);
    if (a_stream->vtbl->slot13(a_stream) >= 0x11U)
    {
        std::uint32_t value;
        a_stream->vtbl->slot04(a_stream, &value);
        fieldB8 = value;
    }
    else
    {
        fieldB8 = 0U;
    }
}
