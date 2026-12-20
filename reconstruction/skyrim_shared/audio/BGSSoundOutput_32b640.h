// Source exposure: mixed (and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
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

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    const std::uint8_t* speakerData;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(offsetof(BGSSoundOutput, speakerData) == 0x18, "speaker data offset");
static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput size");
