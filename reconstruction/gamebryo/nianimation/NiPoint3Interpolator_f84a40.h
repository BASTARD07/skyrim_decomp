// Source exposure: mixed (CrashLogger PDB names through gamebryo/nimain/NiPoint3_edbd10.h; pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial key data and interpolator layouts follow the measured accesses and the cited declarations.
// NiPoint3Interpolator, NiPosData: EXE_RTTI
// NiKeyBasedInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RegisterStreamables, SaveBinary, GetKeyCount, GetKeyType, GetKeyArray, GetKeyStride, GetChannelPosed, GuaranteeTimeRange: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// pose, data, cachedKeyIndex, keyCount, keyArray, keyType, keyStride, padding14, SetPoseValue: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiKeyBasedInterpolator.h"
#include "../nimain/NiPoint3_edbd10.h"

// KeyType, kNoInterp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
enum class KeyType : std::int32_t { kNoInterp = 0 };

class NiPosData : public NiObject
{
public:
    std::uint32_t keyCount;
    std::uint32_t padding14;
    void* keyArray;
    KeyType keyType;
    std::uint8_t keyStride;
};

static_assert(sizeof(NiPoint3) == 0xC, "point size");

class NiPoint3Interpolator : public NiKeyBasedInterpolator
{
public:
    bool RegisterStreamables(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;
    NiPoint3Interpolator(const NiPoint3& value);
    void SetPoseValue(const NiPoint3& value);
    std::uint32_t GetKeyCount(std::uint16_t) const;
    KeyType GetKeyType(std::uint16_t) const;
    void* GetKeyArray(std::uint16_t) const;
    std::uint8_t GetKeyStride(std::uint16_t) const;
    bool GetChannelPosed(std::uint16_t) const;
    void GuaranteeTimeRange(float start, float end);

private:
    NiPoint3 pose;
    NiPosData* data;
    std::uint32_t cachedKeyIndex;
};
static_assert(sizeof(NiPoint3Interpolator) == 0x38, "interpolator size");
