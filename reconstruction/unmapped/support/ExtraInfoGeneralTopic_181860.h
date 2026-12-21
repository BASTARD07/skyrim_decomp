// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraDataBase181860, GeneralTopicData181860, ExtraInfoGeneralTopic: GUESS(low) STANDIN
// ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct GeneralTopicData181860
{
    ~GeneralTopicData181860();

    std::uint8_t unk00[0x48];  // +0x00
    bool flag48;               // +0x48
    std::uint8_t unk49[0x0F];  // +0x49
};
static_assert(offsetof(GeneralTopicData181860, flag48) == 0x48, "GeneralTopicData181860::flag48 offset mismatch");
static_assert(sizeof(GeneralTopicData181860) == 0x58, "GeneralTopicData181860 size mismatch");

class ExtraDataBase181860
{
public:
    virtual ~ExtraDataBase181860()
    {
    }

    std::uint8_t unk08[0x08];  // +0x08
};
static_assert(sizeof(ExtraDataBase181860) == 0x10, "ExtraDataBase181860 size mismatch");

class ExtraInfoGeneralTopic : public ExtraDataBase181860
{
public:
    ~ExtraInfoGeneralTopic() override;  // compared: 0x181860

    GeneralTopicData181860* data;  // +0x10
};
static_assert(offsetof(ExtraInfoGeneralTopic, data) == 0x10, "ExtraInfoGeneralTopic::data offset mismatch");
static_assert(sizeof(ExtraInfoGeneralTopic) == 0x18, "ExtraInfoGeneralTopic size mismatch");
