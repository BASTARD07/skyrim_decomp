// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32b640 BGSSoundOutput::DoGetSpeakerBias
// Adapted bodies: none
#include "BGSSoundOutput_32b640.h"

#include <cstring>

// Copies one speaker-bias row out as floats (hundredths); on any failed guard the
// output is zeroed instead and the call reports failure.
bool BGSSoundOutput::DoGetSpeakerBias(std::uint32_t a_channel, std::uint32_t a_index, std::uint32_t a_count, float* a_out) const
{
    if (!speakerData || a_channel > 2 || a_count > 8) {
        std::memset(a_out, 0, static_cast<std::size_t>(a_count) * sizeof(float));
        return false;
    }

    const std::int32_t row = a_channel == 2 ? static_cast<std::int32_t>(a_index) + 1 : 0;
    const std::uint8_t* src = speakerData + static_cast<std::int64_t>(row) * 8;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_out[i] = static_cast<float>(src[i]) * 0.01f;
    }
    return true;
}
