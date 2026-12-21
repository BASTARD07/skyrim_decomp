// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFloatKey::GenInterpDefault: CRASHLOGGER_PDB(59818@2026.10.24)
// g_defaultFloatKeyValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAnimationKey
{
public:
    float time;  // +0x00
};

class NiFloatKey : public NiAnimationKey
{
public:
    float value;  // +0x04

    static float GenInterp(float a_time, NiAnimationKey* a_keys, std::uint32_t a_type,
        std::uint32_t a_numKeys, std::uint32_t& a_lastIdx, std::uint8_t a_size);  // external
    static float GenInterpDefault(float a_time, NiAnimationKey* a_keys, std::uint32_t a_type,
        std::uint32_t a_numKeys, std::uint8_t a_size);  // compared: 0xf6ee80
};
static_assert(offsetof(NiFloatKey, time) == 0x00, "layout");
static_assert(offsetof(NiFloatKey, value) == 0x04, "layout");

extern float g_defaultFloatKeyValue;  // external: 0x14331ECC8
