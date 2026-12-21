// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSISoundDescriptor, BSISoundDescriptor::BSIPlaybackCharacteristics, BGSSoundDescriptor, BGSStandardSoundDef, BGSStandardSoundDef::~BGSStandardSoundDef, BGSStandardSoundDef::SoundPlaybackCharacteristics, BGSStandardSoundDef::soundFiles, BGSStandardSoundDef::soundCharacteristics, BGSStandardSoundDef::conditions, BGSStandardSoundDef::outputModel, BGSStandardSoundDef::lengthCharacteristics, TESCondition, BGSSoundOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundArrayStorage, SoundArrayStorage::Release, SoundArrayStorage::data, SoundArrayStorage::capacity, SoundArrayCount, SoundArrayCount::size, SoundFileArray, TESCondition::head, BGSSoundDescriptor::unk08, SoundPlaybackCharacteristics::unk08, BGSStandardSoundDef::unk54: GUESS(low)
// Note: CrashLogger PDB names 0x32bd50 BSISoundDescriptor::Create, but the function is BGSStandardSoundDef::~BGSStandardSoundDef (non-deleting counterpart of 0x32c8d0).
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSoundOutput;

struct SoundArrayStorage
{
    ~SoundArrayStorage();
    void Release();

    void* data;              // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(SoundArrayStorage) == 0x10, "SoundArrayStorage size");

struct SoundArrayCount
{
    ~SoundArrayCount();

    std::uint32_t size;  // 00
};
static_assert(sizeof(SoundArrayCount) == 0x04, "SoundArrayCount size");

struct SoundFileArray : SoundArrayStorage, SoundArrayCount
{
    ~SoundFileArray()
    {
        if (data != nullptr) {
            Release();
            size = 0;
        }
    }
};
static_assert(sizeof(SoundFileArray) == 0x18, "SoundFileArray size");

class TESCondition
{
public:
    ~TESCondition();

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x08, "TESCondition size");

class BSISoundDescriptor
{
public:
    class BSIPlaybackCharacteristics
    {
    public:
        virtual ~BSIPlaybackCharacteristics() {}
    };

    virtual ~BSISoundDescriptor() = default;
};
static_assert(sizeof(BSISoundDescriptor) == 0x08, "BSISoundDescriptor size");

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    ~BGSSoundDescriptor() override {}

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSSoundDescriptor) == 0x18, "BGSSoundDescriptor size");

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    struct SoundPlaybackCharacteristics : BSIPlaybackCharacteristics
    {
        std::uint8_t unk08[0x08];  // 08
    };

    ~BGSStandardSoundDef() override;

    SoundFileArray soundFiles;                          // 18
    SoundPlaybackCharacteristics soundCharacteristics;  // 30
    TESCondition* conditions;                           // 40
    BGSSoundOutput* outputModel;                        // 48
    std::uint32_t lengthCharacteristics;                // 50
    std::uint32_t unk54;                                // 54
};
static_assert(offsetof(BGSStandardSoundDef, soundFiles) == 0x18, "BGSStandardSoundDef::soundFiles offset");
static_assert(offsetof(BGSStandardSoundDef, soundCharacteristics) == 0x30, "BGSStandardSoundDef::soundCharacteristics offset");
static_assert(offsetof(BGSStandardSoundDef, conditions) == 0x40, "BGSStandardSoundDef::conditions offset");
static_assert(sizeof(BGSStandardSoundDef) == 0x58, "BGSStandardSoundDef size");
