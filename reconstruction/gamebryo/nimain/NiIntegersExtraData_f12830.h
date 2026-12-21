// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiIntegersExtraData: EXE_RTTI
// NiIntegersExtraData::size, NiIntegersExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegersExtraData::NiIntegersExtraData, a_count, a_source: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiExtraData_ef9840.h"

class NiIntegersExtraData : public NiExtraData
{
public:
    NiIntegersExtraData(std::uint32_t a_count, const std::int32_t* a_source);  // compared: 0xf12830

private:
    std::uint32_t size;     // 18
    std::int32_t* value;    // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData size");
