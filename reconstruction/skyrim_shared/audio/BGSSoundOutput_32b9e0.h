// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundOutput, BGSSoundOutput::~BGSSoundOutput, ::data, ::type, ::attenuation, ::speakerOutputs, DynamicAttenuationCharacteristics, SpeakerArrays, BSISoundOutputModel, BSIAttenuationCharacteristics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, TESForm, TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DynamicAttenuationCharacteristics::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, SpeakerArrays::data: GUESS(low); sizes from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // out of line

    std::uint8_t unk08[0x18];  // 08
};

class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel() {}
};

class BSIAttenuationCharacteristics
{
public:
    virtual ~BSIAttenuationCharacteristics();
};

struct DynamicAttenuationCharacteristics : public BSIAttenuationCharacteristics
{
    float data[4];  // 08
};

struct SpeakerArrays
{
    std::uint8_t data[0x18];  // 00
};

class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
public:
    BGSSoundOutput();
    // The attenuation and speaker data are owned here.
    ~BGSSoundOutput() override
    {
        delete attenuation;
        attenuation = nullptr;
        delete speakerOutputs;
        speakerOutputs = nullptr;
    }

    std::uint32_t data;                              // 28
    std::uint32_t type;                              // 2C
    DynamicAttenuationCharacteristics* attenuation;  // 30
    SpeakerArrays* speakerOutputs;                   // 38
};
static_assert(sizeof(BGSSoundOutput) == 0x40, "BGSSoundOutput size");
