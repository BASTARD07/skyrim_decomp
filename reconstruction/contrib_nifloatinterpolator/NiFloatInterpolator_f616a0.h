// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the CrashLogger PDB types give the layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/NiKeyBasedInterpolator.h for
// NiKeyBasedInterpolator.
// NiFloatInterpolator::Update5, NiFloatInterpolator::floatValue, NiFloatInterpolator::floatData, NiFloatInterpolator::lastIndex, NiFloatInterpolator::lastTime, NiFloatData::numKeys, NiFloatData::keys, NiFloatData::type, NiFloatData::keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFloatKeyInterpolate: GUESS(low); the key interpolation routine at 0xf6ecb0, named from its arguments only
// g_invalidTime: GUESS(low); the -FLT_MAX "never" sentinel, read through a global so the compare is ordered after the store
// unk1C, unk2C: GUESS(low); fields the listing does not read, kept so the read fields sit at their observed offsets
// NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/NiKeyBasedInterpolator.h"
#include "generated/crashlogger_pdb/types/NiFloatData.h"
#include "generated/crashlogger_pdb/types/KeyType.h"

class NiObjectNET;
struct NiFloatKey;

// g_invalidTime: GUESS(low); the -FLT_MAX "never" sentinel, held in the pinned image's data rather than as a literal.
extern const float g_invalidTime;

// NiFloatKeyInterpolate: GUESS(low); the key interpolation routine the float data object hands its keys to.
float NiFloatKeyInterpolate(float a_time, NiFloatKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
                            std::uint32_t* a_lastIndex, std::uint8_t a_keySize);

// The PDB layout keeps the vtable pointer as a field of NiRefObject, so this view is not polymorphic;
// Update5 occupies slot 0x29 of that table.
class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    bool Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value);  // compared: 0xf616a0

    float         floatValue;  // 18
    std::uint32_t unk1C;       // 1C
    NiFloatData*  floatData;   // 20
    std::uint32_t lastIndex;   // 28
    std::uint32_t unk2C;       // 2C
};
static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator size");
