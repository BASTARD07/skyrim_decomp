// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSoundOutput, BGSSoundOutput::~BGSSoundOutput, TESForm, TESForm::~TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// OutputModelBase32af30, OutputData32af30, OutputBuffer32af30, unk08, unk28, unk00, modelData, buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class OutputModelBase32af30
{
public:
    virtual ~OutputModelBase32af30() {}  // 00
};
static_assert(sizeof(OutputModelBase32af30) == 0x08, "OutputModelBase32af30 size");

class OutputData32af30
{
public:
    virtual ~OutputData32af30();  // 00
};

struct OutputBuffer32af30
{
    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(OutputBuffer32af30) == 0x18, "OutputBuffer32af30 size");

class BGSSoundOutput : public TESForm, public OutputModelBase32af30
{
public:
    ~BGSSoundOutput() override;  // compared: 0x32af30

    std::uint8_t unk28[0x08];    // 28
    OutputData32af30* modelData; // 30
    OutputBuffer32af30* buffer;  // 38
};
static_assert(offsetof(BGSSoundOutput, modelData) == 0x30, "BGSSoundOutput::modelData offset");
static_assert(offsetof(BGSSoundOutput, buffer) == 0x38, "BGSSoundOutput::buffer offset");
static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput size");
