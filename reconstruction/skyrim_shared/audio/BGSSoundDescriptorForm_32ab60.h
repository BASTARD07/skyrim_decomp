// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSSoundDescriptorForm, dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSISoundDescriptor, BGSSoundDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundDescriptor, DescriptorEntry32ab60, DescriptorTable32ab60, capacity, sentinel, entries, unk04: GUESS(low)
// HashKeyce2570, GetDescriptorTable32ab60: GUESS(low)
#pragma once

#include <cstdint>
#include "declarations/TESForm.h"

class BGSSoundDescriptor;

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor() {}  // 00
    virtual void PopulateSound() = 0;  // 01
    virtual void FunctionSlot02(BGSSoundDescriptor* a_descriptor) = 0;  // 02
};

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    virtual void InitSound(TESForm* a_source);  // 03
    virtual bool LoadSound(void* a_file);        // 04
    virtual std::uint32_t GetType() const = 0;   // 05
    virtual float Unk_06() const = 0;            // 06
};

struct DescriptorEntry32ab60
{
    std::uint32_t key;                  // 00
    std::uint32_t unk04;                // 04
    BSISoundDescriptor* value;          // 08
    DescriptorEntry32ab60* next;        // 10
};
static_assert(sizeof(DescriptorEntry32ab60) == 0x18, "entry stride");

// The registry the destructor unregisters the descriptor from; offsets read from the listing.
struct DescriptorTable32ab60
{
    std::uint8_t unk00[0xC];
    std::uint32_t capacity;             // 0C
    std::uint8_t unk10[8];
    DescriptorEntry32ab60* sentinel;    // 18
    std::uint8_t unk20[0xC0];
    DescriptorEntry32ab60* entries;    // E0
};
static_assert(sizeof(DescriptorTable32ab60) == 0xE8, "table size");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);
// Returns the descriptor registry (external: 0x32ac90).
DescriptorTable32ab60* GetDescriptorTable32ab60();

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    ~BGSSoundDescriptorForm() override;  // 00

    // members
    BGSSoundDescriptor* soundDescriptor;  // 28
};
static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm size");
