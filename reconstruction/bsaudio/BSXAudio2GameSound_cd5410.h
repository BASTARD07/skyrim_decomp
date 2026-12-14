// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// powf, log10f: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2GameSound::soundType, BSXAudio2GameSound::flags, BSXAudio2GameSound::staticAttenuation, BSXAudio2GameSound::systemAttenuation, BSXAudio2GameSound::unk6A, BSXAudio2GameSound::unk6C, BSXAudio2GameSound::volume, BSXAudio2GameSound::category, BSXAudio2GameSound::outputModel, BSAudioManager::masterVolume: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, BSAudioManager::Functioncca610, BSISoundCategory, BSISoundOutputModel, BSXAudio2GameSound, BSXAudio2GameSound::Functioncd5410, BSXAudio2GameSound::unk00, BSISoundCategory::Unk_00, BSISoundCategory::Unk_01, BSISoundCategory::Unk_02, BSISoundOutputModel::Unk_00, BSISoundOutputModel::Unk_01, BSISoundOutputModel::Unk_02, BSISoundOutputModel::Unk_03, BSISoundOutputModel::Unk_04, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" float powf(float a_base, float a_exponent);
extern "C" float log10f(float a_value);

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct BSAudioManager
{
    std::uint8_t unk00[0x170];
    float masterVolume;  // 170

    static BSAudioManager* Functioncca610();
};
static_assert(offsetof(BSAudioManager, masterVolume) == 0x170, "masterVolume offset");

struct BSISoundCategory
{
    virtual void Unk_00();
    virtual bool Unk_01();
    virtual float Unk_02();
};

struct BSISoundOutputModel
{
    virtual void Unk_00();
    virtual bool Unk_01();
    virtual bool Unk_02();
    virtual void Unk_03();
    virtual bool Unk_04();
};

class BSXAudio2GameSound
{
public:
    float Functioncd5410();

    std::uint8_t unk00[0x50];           // 00
    std::uint32_t soundType;            // 50
    std::uint8_t unk54[0x08];           // 54
    std::uint32_t flags;                // 5C
    std::uint8_t unk60[0x04];           // 60
    std::uint16_t staticAttenuation;    // 64
    std::uint16_t unk66;                // 66
    std::uint16_t systemAttenuation;    // 68
    std::uint16_t unk6A;                // 6A
    std::uint16_t unk6C;                // 6C
    std::uint8_t unk6E[0x02];           // 6E
    float volume;                       // 70
    std::uint8_t unk74[0x3C];           // 74
    BSISoundCategory* category;         // B0
    BSISoundOutputModel* outputModel;   // B8
};
static_assert(offsetof(BSXAudio2GameSound, soundType) == 0x50, "soundType offset");
static_assert(offsetof(BSXAudio2GameSound, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSXAudio2GameSound, staticAttenuation) == 0x64, "staticAttenuation offset");
static_assert(offsetof(BSXAudio2GameSound, systemAttenuation) == 0x68, "systemAttenuation offset");
static_assert(offsetof(BSXAudio2GameSound, unk6A) == 0x6A, "unk6A offset");
static_assert(offsetof(BSXAudio2GameSound, unk6C) == 0x6C, "unk6C offset");
static_assert(offsetof(BSXAudio2GameSound, volume) == 0x70, "volume offset");
static_assert(offsetof(BSXAudio2GameSound, category) == 0xB0, "category offset");
static_assert(offsetof(BSXAudio2GameSound, outputModel) == 0xB8, "outputModel offset");
