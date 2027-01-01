// Source exposure: mixed (community declarations, CrashLogger layout and executable RTTI).
// Code origin: declarations from CommonLibSSE-NG with the layout in generated/crashlogger_pdb/types/IUIMessageData.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IUIMessageData: EXE_RTTI
// IUIMessageData, IUIMessageData::~IUIMessageData, IUIMessageData::unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUIMessageData, unk08, field widths and offsets: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0A, unk0C: GUESS(low); the layout marks both as padding
#pragma once

#include <cstddef>
#include <cstdint>

// The base of a menu message payload.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(IUIMessageData, unk08) == 0x08, "message header offset");
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");
