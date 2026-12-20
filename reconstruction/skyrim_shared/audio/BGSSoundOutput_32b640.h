// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundOutput::DoGetSpeakerBias: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSoundOutput, speakerData: GUESS(low); the member offset is read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSoundOutput
{
public:
    virtual ~BGSSoundOutput();
    virtual bool DoGetUsesHRTF() const;
    virtual bool DoGetHasSpeakerBias() const;
    virtual bool DoGetSpeakerBias(std::uint32_t a_channel, std::uint32_t a_index, std::uint32_t a_count, float* a_out) const;  // slot 03

    std::uint8_t unk08[0x10];  // 08
    const std::uint8_t* speakerData;  // 18
    std::uint8_t unk20[0x20];  // 20
};
static_assert(offsetof(BGSSoundOutput, speakerData) == 0x18, "speaker data offset");
static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput size");
