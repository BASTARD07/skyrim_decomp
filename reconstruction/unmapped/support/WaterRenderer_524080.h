// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the class and its function are named in the merged reconstruction/skyrim_shared/world/TESWaterSystem_52d3a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WaterRenderer, WaterRenderer::SetUnderwaterSound: GUESS(low); the merged TESWaterSystem_52d3a0.h calls the function Function524080
// TESForm, BGSSoundDescriptorForm, BGSSoundCategory, BSISoundDescriptor, BSISoundCategory: EXE_RTTI
// BSSoundHandle, BSSoundHandle::IsValid, BSSoundHandle::Stop, BSSoundHandle::Play, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromDescriptor, TESDataHandler, formArrays, BGSSoundCategory::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SoundCategoryHandle, SoundCategoryHandle::FadeOut, SoundCategoryHandle::FadeIn: GUESS(low); the merged Unlockcd48e0.h, FreeFunction_cd49d0.h and FreeFunction_cd4a20.h have the functions under their addresses
// SetReverb, ResetReverb: GUESS(low); the merged Obj5e9970.h and FreeFunction_5e99c0.h have the functions under their addresses
// GetDefaultObject, kUnderwaterSound, kUnderwaterReverb, kBuildFlags, kWaterContext, kCategoryFadeTime, kMutedUnderwater, kSoundCategoryFormType, kFormTypeCount: GUESS(low)
// g_underwaterSound20b36e0, g_dataHandler219ded8, a_underwater, a_index, a_category, a_milliseconds, a_reverb, a_handle, a_descriptor, a_flags: GUESS(low)
// context, sound, categories, category, handle, item, unk000, unk08, unk0C: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSTArray: from bscore/BSTArray_301750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_301750.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    static constexpr std::uint32_t kMutedUnderwater = 1;

    std::uint32_t flags;  // 38
};
static_assert(offsetof(BGSSoundCategory, flags) == 0x38, "BGSSoundCategory::flags offset");

class BSSoundHandle
{
public:
    bool IsValid() const;  // callee at 0xcc9730
    bool Stop();           // callee at 0xcc96a0
    bool Play();           // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

// Steers the volume of one sound category.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);  // callee at 0xcd48e0

    void FadeOut(std::uint16_t a_milliseconds);  // callee at 0xcd49d0
    void FadeIn(std::uint16_t a_milliseconds);   // callee at 0xcd4a20

    BSISoundCategory* category;  // 00
};
static_assert(sizeof(SoundCategoryHandle) == 0x8, "SoundCategoryHandle size");

class TESDataHandler
{
public:
    static constexpr std::uint32_t kSoundCategoryFormType = 0x82;
    static constexpr std::uint32_t kFormTypeCount = 0x8A;

    std::uint8_t                unk000[0x10];                // 000
    BSTArray<BGSSoundCategory*> formArrays[kFormTypeCount];  // 010; one array for each form type, seen here with the element type used
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");

extern TESDataHandler* g_dataHandler219ded8;      // data at 0x219ded8
extern BSSoundHandle   g_underwaterSound20b36e0;  // data at 0x20b36e0

TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440
void     SetReverb(TESForm* a_reverb);            // callee at 0x5e9970
void     ResetReverb();                           // callee at 0x5e99c0

class WaterRenderer
{
public:
    // The memory of the water system.
    static constexpr std::uint32_t kWaterContext = 0x2C;
    // The default objects for the sound and the reverb under water.
    static constexpr std::int32_t kUnderwaterSound = 0x99;
    static constexpr std::int32_t kUnderwaterReverb = 0x9A;

    static constexpr std::uint32_t kBuildFlags = 0x10;
    static constexpr std::uint16_t kCategoryFadeTime = 100;

    void SetUnderwaterSound(bool a_underwater);  // compared: 0x524080
};
