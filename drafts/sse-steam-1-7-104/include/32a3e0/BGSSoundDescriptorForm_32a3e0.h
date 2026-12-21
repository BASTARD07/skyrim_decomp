// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundDescriptorForm, BSISoundDescriptor, BGSSoundDescriptor, TESForm: EXE_RTTI
// BGSSoundDescriptorForm::ClearData, soundDescriptor, BGSSoundDescriptor::GetType, BGSSoundDescriptor::InitSound, BGSSoundDescriptor::LoadSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundFactoryTable32a3e0, SoundFactoryEntry32a3e0, SoundFactory32a3e0, GetSoundFactoryTable32ac90, HashKeyce2570, Release, capacity, sentinel, entries, key, value, next, unk00, unk01, unk04, unk10, unk20, Slot01, Slot02, Slot06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm.h"

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();
    virtual void Slot01();
    virtual void Slot02();
};

class BGSSoundDescriptor
{
public:
    virtual ~BGSSoundDescriptor();
    virtual void Slot01();
    virtual void Slot02();
    virtual void InitSound(TESForm* source);
    virtual bool LoadSound(TESFile* file);
    virtual std::uint32_t GetType() const;
};

// Hands back and takes in descriptors of one type.
class SoundFactory32a3e0
{
public:
    virtual ~SoundFactory32a3e0();
    virtual void unk01();
    virtual void Release(BGSSoundDescriptor* descriptor);
};

struct SoundFactoryEntry32a3e0
{
    std::uint32_t key;
    std::uint32_t unk04;
    SoundFactory32a3e0* value;
    SoundFactoryEntry32a3e0* next;
};
static_assert(sizeof(SoundFactoryEntry32a3e0) == 0x18, "bucket entry stride");

// Factories keyed by descriptor type.
struct SoundFactoryTable32a3e0
{
    // 00
    std::uint8_t unk00[0xC];
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint8_t unk10[0x8];
    // 18
    SoundFactoryEntry32a3e0* sentinel;
    // 20
    std::uint8_t unk20[0xC0];
    // E0
    SoundFactoryEntry32a3e0* entries;
};
static_assert(offsetof(SoundFactoryTable32a3e0, capacity) == 0xC, "capacity offset");
static_assert(offsetof(SoundFactoryTable32a3e0, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(SoundFactoryTable32a3e0, entries) == 0xE0, "entries offset");

SoundFactoryTable32a3e0* GetSoundFactoryTable32ac90();

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

class BGSSoundDescriptorForm : public TESForm
{
public:
    void ClearData() override;  // compared: 0x32a3e0

    // 20
    BSISoundDescriptor descriptorBase;
    // 28
    BGSSoundDescriptor* soundDescriptor;
};
static_assert(offsetof(BGSSoundDescriptorForm, soundDescriptor) == 0x28, "descriptor offset");
