// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::PlayMenuSound, BGSSoundDescriptorForm::~BGSSoundDescriptorForm, BGSSoundDescriptorForm::ClearData, BGSSoundDescriptorForm::Load, BGSSoundDescriptorForm::InitItemImpl, BGSSoundDescriptorForm::SetFormEditorID, BGSSoundDescriptorForm::GetDescriptorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm::PlayMenuSound: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, BSAudioManager::BuildSoundDataFromDescriptor, BSSoundHandle::Play, BSSoundHandle::SetOutputModel, soundID, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSISoundDescriptor: GUESS(low); stand-in for the descriptor subobject read at offset 0x20
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00

    std::uint8_t unknown08[0x0];  // 08
};

class BSSoundHandle
{
public:
    enum : std::uint32_t
    {
        kInvalidID = 0xFFFFFFFFu
    };
    enum class AssumedState : std::uint32_t
    {
        kInitialized = 0
    };

    void SetOutputModel(const void* a_outputModel);
    bool Play();

    std::uint32_t soundID = kInvalidID;              // 00
    bool          assumeSuccess = false;             // 04
    AssumedState  state = AssumedState::kInitialized;  // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();
    void BuildSoundDataFromDescriptor(BSSoundHandle& a_sound, const BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);
};

class BGSSoundDescriptorForm : public TESForm
{
public:
    virtual ~BGSSoundDescriptorForm();   // 00
    virtual void ClearData();            // 05
    virtual bool Load(TESFile* a_mod);   // 06
    virtual void InitItemImpl();         // 13
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual std::uint32_t GetDescriptorType();  // 3B
    void PlayMenuSound();  // compared: 0x992170

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm size");
