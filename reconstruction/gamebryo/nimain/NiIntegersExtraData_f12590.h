// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, NiIntegersExtraData, LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIntegersExtraData::size, NiIntegersExtraData::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "NiExtraData_ef9840.h"

class NiIntegersExtraData : public NiExtraData
{
public:
    void Functionf12590(NiStream& a_stream);  // compared: 0xf12590

private:
    std::uint32_t size;        // 18
    std::uint32_t unk1C;       // 1C
    std::int32_t* value;       // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData size");
