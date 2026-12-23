// Source exposure: mixed (sibling source f3_decomp and fnv_decomp, through a matched unit; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf8dd00 NiBezFloatKey::SaveToStream
// CI hash: 0xf8dd00 ?SaveToStream@NiBezFloatKey@@SAXAEAVNiStream@@PEAV1@I@Z
// Adapted bodies: none
#include "NiBezFloatKey_f8dd00.h"

// Saves an array of keys, one after another.
void NiBezFloatKey::SaveToStream(NiStream& a_stream, NiBezFloatKey* a_keys, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        SaveBinary(a_stream, &a_keys[i]);
    }
}
