// Source exposure: mixed (through NiInterpolator.h, community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header NiInterpolator.h for NiInterpolator.
// NiKeyBasedInterpolator, NiKeyBasedInterpolator::~NiKeyBasedInterpolator, NiKeyBasedInterpolator::GetRTTI, NiKeyBasedInterpolator::LoadBinary, NiKeyBasedInterpolator::LinkObject, NiKeyBasedInterpolator::RegisterStreamables, NiKeyBasedInterpolator::SaveBinary, NiKeyBasedInterpolator::IsEqual, NiKeyBasedInterpolator::GetActiveTimeRange, NiKeyBasedInterpolator::GetKeyChannelCount, NiKeyBasedInterpolator::GetKeyCount, NiKeyBasedInterpolator::GetKeyContent, NiKeyBasedInterpolator::GetKeyType, NiKeyBasedInterpolator::GetKeyArray, NiKeyBasedInterpolator::GetKeyStride, NiKeyBasedInterpolator::GetChannelPosed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KeyContent, KeyType, kNoInterp, kFloat, kPos, kRot, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiKeyBasedInterpolator::Functionf6e7e0: GUESS(low); name from queue placeholder, signature read from listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiInterpolator.h"

// KeyContent: GUESS(low); 4-byte enum
enum class KeyContent : std::int32_t { kFloat = 0, kPos = 1, kRot = 2, kTotal = 6 };
// KeyType: GUESS(low); a 4-byte enum by analogy with KeyContent
enum class KeyType : std::int32_t { kNoInterp = 0 };

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    virtual std::uint16_t GetKeyChannelCount() const = 0;  // 39
    virtual std::uint32_t GetKeyCount(std::uint16_t a_channel) const = 0;  // 3A
    virtual KeyContent GetKeyContent(std::uint16_t a_channel) const = 0;  // 3B
    virtual KeyType GetKeyType(std::uint16_t a_channel) const = 0;  // 3C
    virtual void* GetKeyArray(std::uint16_t a_channel) const = 0;  // 3D
    virtual std::uint8_t GetKeyStride(std::uint16_t a_channel) const = 0;  // 3E
    virtual bool GetChannelPosed(std::uint16_t a_channel) const = 0;  // 3F
    void* Functionf6e7e0(std::uint32_t* a_count, KeyContent* a_content, std::uint8_t* a_stride, std::uint16_t a_channel);  // compared: 0xf6e7e0
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "NiKeyBasedInterpolator size");
