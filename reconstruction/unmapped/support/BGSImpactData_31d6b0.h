// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSImpactData, BGSImpactData::BGSImpactData, TESForm, TESModel, BGSImpactData::data, BGSImpactData::textureSet, BGSImpactData::secondaryTextureSet, BGSImpactData::sound1, BGSImpactData::sound2, BGSImpactData::hazard, BGSImpactData::decalData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::unk08, TESForm::formType, TESForm::unk1B, TESModel::unk08, ImpactSettings, ImpactSettings::effectDuration, ImpactSettings::orient, ImpactSettings::angleThreshold, ImpactSettings::placementRadius, ImpactSettings::soundLevel, ImpactSettings::unk14, ImpactDecalData, ImpactDecalData::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel
{
public:
    TESModel();
    virtual ~TESModel();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

struct ImpactSettings
{
    float effectDuration;   // 00
    std::uint32_t orient;   // 04
    float angleThreshold;   // 08
    float placementRadius;  // 0C
    std::uint32_t soundLevel;  // 10
    std::uint32_t unk14;    // 14
};
static_assert(sizeof(ImpactSettings) == 0x18, "ImpactSettings size");

struct ImpactDecalData
{
    ImpactDecalData();

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(ImpactDecalData) == 0x28, "ImpactDecalData size");

class BGSImpactData : public TESForm, public TESModel
{
public:
    BGSImpactData();
    ~BGSImpactData() override;

    ImpactSettings data;        // 48
    void* textureSet;           // 60
    void* secondaryTextureSet;  // 68
    void* sound1;               // 70
    void* sound2;               // 78
    void* hazard;               // 80
    ImpactDecalData decalData;  // 88
};
static_assert(offsetof(BGSImpactData, data) == 0x48, "BGSImpactData::data offset");
static_assert(offsetof(BGSImpactData, textureSet) == 0x60, "BGSImpactData::textureSet offset");
static_assert(offsetof(BGSImpactData, decalData) == 0x88, "BGSImpactData::decalData offset");
static_assert(sizeof(BGSImpactData) == 0xB0, "BGSImpactData size");
